import cv2
import face_recognition
import time
import os
import ctypes
import sys

# ==========================================
# CONFIGURATION
# ==========================================
# Path to a clear image of YOUR face used for initial and continuous verification
AUTHORIZED_IMAGE_PATH = "path_to_your_reference_image.jpg" 

# Time (in seconds) allowed away from the workspace before the PC locks
MAX_ABSENT_DURATION = 5  

# Frame skipping to reduce CPU usage (processes every Nth frame)
FRAME_PROCESS_INTERVAL = 3 
# ==========================================

def load_authorized_face(image_path):
    """Loads the reference image and extracts face encodings."""
    if not os.path.exists(image_path):
        print(f"[Error] Reference image not found at: {image_path}")
        print("Please provide a valid image path in the configuration.")
        sys.exit(1)
        
    try:
        print("[Info] Loading authorized face profile...")
        ref_image = face_recognition.load_image_file(image_path)
        ref_encodings = face_recognition.face_encodings(ref_image)
        
        if not ref_encodings:
            print("[Error] No face detected in the reference image. Use a clearer photo.")
            sys.exit(1)
            
        return ref_encodings[0]
    except Exception as e:
        print(f"[Error] Failed to process reference image: {e}")
        sys.exit(1)

def lock_workstation():
    """Triggers the OS-level workstation lock."""
    print("[Alert] Workspace vacant! Locking PC immediately.")
    # Windows specific API call to lock workstation
    ctypes.windll.user32.LockWorkStation()

def main():
    # 1. Load the reference face encoding
    target_encoding = load_authorized_face(AUTHORIZED_IMAGE_PATH)
    
    # 2. Initialize Camera
    video_capture = cv2.VideoCapture(0)
    if not video_capture.isOpened():
        print("[Error] Could not access the webcam.")
        sys.exit(1)
        
    print("[Info] Camera initialized successfully.")
    print("[Info] Phase 1: Initial Verification Scan. Look at the camera...")
    
    verified = False
    
    # --- PHASE 1: INITIAL VERIFICATION ---
    while not verified:
        ret, frame = video_capture.read()
        if not ret:
            continue
            
        # Convert BGR (OpenCV default) to RGB (face_recognition standard)
        rgb_frame = cv2.cvtColor(frame, cv2.COLOR_BGR2RGB)
        face_locations = face_recognition.face_locations(rgb_frame)
        face_encodings = face_recognition.face_encodings(rgb_frame, face_locations)
        
        for face_encoding in face_encodings:
            match = face_recognition.compare_faces([target_encoding], face_encoding, tolerance=0.5)
            if match[0]:
                print("[Success] Identity verified! Access granted.")
                verified = True
                break
                
        # Visual feedback for initial verification
        cv2.putText(frame, "Scanning for Verification...", (30, 50), 
                    cv2.FONT_HERSHEY_SIMPLEX, 0.8, (0, 165, 255), 2)
        cv2.imshow('Workspace Guard - Verification', frame)
        
        if cv2.waitKey(1) & 0xFF == ord('q'):
            print("[Info] Process terminated by user.")
            video_capture.release()
            cv2.destroyAllWindows()
            return

    cv2.destroyWindow('Workspace Guard - Verification')
    print(f"[Info] Phase 2: Monitoring active. Will lock if absent for {MAX_ABSENT_DURATION}s.")
    
    # --- PHASE 2: CONTINUOUS MONITORING ---
    absent_start_time = None
    frame_count = 0
    
    while True:
        ret, frame = video_capture.read()
        if not ret:
            print("[Warning] Failed to grab frame.")
            continue
            
        frame_count += 1
        # Only process every Nth frame to optimize CPU utilization
        if frame_count % FRAME_PROCESS_INTERVAL == 0:
            rgb_frame = cv2.cvtColor(frame, cv2.COLOR_BGR2RGB)
            face_locations = face_recognition.face_locations(rgb_frame)
            face_encodings = face_recognition.face_encodings(rgb_frame, face_locations)
            
            user_present = False
            for face_encoding in face_encodings:
                match = face_recognition.compare_faces([target_encoding], face_encoding, tolerance=0.5)
                if match[0]:
                    user_present = True
                    break
            
            if user_present:
                # Reset absence timer if user is recognized
                absent_start_time = None
                status_color = (0, 255, 0)
                status_text = "Status: Authorized User Present"
            else:
                # Start or maintain absence timer
                if absent_start_time == None:
                    absent_start_time = time.time()
                
                elapsed_absence = time.time() - absent_start_time
                status_color = (0, 0, 255)
                status_text = f"Status: Absent! Locking in {max(0, int(MAX_ABSENT_DURATION - elapsed_absence))}s"
                
                if elapsed_absence >= MAX_ABSENT_DURATION:
                    lock_workstation()
                    # Reset timer after locking to prevent looping locks when waking up
                    absent_start_time = time.time() 
        
        # Display live status tracking window
        cv2.putText(frame, status_text, (20, 40), cv2.FONT_HERSHEY_SIMPLEX, 0.7, status_color, 2)
        cv2.imshow('Workspace Guard - Active Monitoring', frame)
        
        # Break loop if 'q' key is pressed in the window
        if cv2.waitKey(1) & 0xFF == ord('q'):
            print("[Info] Monitoring stopped.")
            break

    video_capture.release()
    cv2.destroyAllWindows()

if __name__ == "__main__":
    main()
import os 
import numpy as np
import cv2

train_dir = "dataset/train"
class_names = os.listdir(train_dir)

face_cascode = cv2.CascadeClassifier("haarcascade_frontalface_default.xml")

train_faces = []
train_labels = []
for label, class_name, in enumerate(class_names):
    class_path = train_dir + "/" + class_name
    
    for filename in os.listdir(class_path):
        full_image_path = class_path + "/" + filename
        
        img = cv2.imread(full_image_path)
        img_gray = cv2.cvtColor(img, cv2.COLOR_BGR2GRAY)
        
        face_reacts = face_cascode.detectMultiScale(
            img_gray,
            1.2,
            5
        )
        
        if len(face_reacts) < 1:
            continue
        
        for rect in face_reacts:
            x, y, w, h = rect
            
            face_img = img_gray[y:y + h, x:x + w]
            
            train_faces.append(face_img)
            train_labels.append(label)
            
face_recognizer = cv2.face.LBPHFaceRecognizer_create()
face_recognizer.train(train_faces, np.array(train_labels))

test_dir = "dataset/test"

for filename in os.listdir(test_dir):
    full_image_path = test_dir + "/" + filename
    
    img = cv2.imread(full_image_path)
    
    img_gray = cv2.cvtColor(img, cv2.COLOR_BGR2GRAY)
    
    face_reacts = face_cascode.detectMultiScale(
        img_gray,
        1.2,
        5
    )
    
    if len(face_reacts) < 1:
            continue
        
    for rect in face_reacts:
        x, y, w, h = rect
            
        face_img = img_gray[y:y + h, x:x + w]
        
        predicted_label, confidence = face_recognizer.predict(face_img)
        
        cv2.rectangle(
            img,
            (x, y),
            (x + w, y +h),
            (255, 0, 0)
        )
        
        label_text  = f"{class_names[predicted_label]} : {confidence}"
        
        cv2.putText(
            img,
            label_text,
            (x, y - 10),
            cv2.FONT_HERSHEY_PLAIN,
            1.5,
            (0, 255, 0)
        )
        
        cv2.imshow(
            f"{class_names[predicted_label]}",
            img
        )
        cv2.waitKey(0)
        cv2.destroyAllWindows()
import numpy as np
import cv2
import os

from scipy.cluster.vq import *
from sklearn.preprocessing import StandardScaler
from sklearn.svm import LinearSVC

train_path = "train"
train_dir = os.listdir(train_path)

train_image_paths = []
train_labels = []

for class_index, class_name in enumerate(train_dir):
    class_path = train_path + '/' + class_name
    
    for file_name in os.listdir(class_path):
        train_image_paths.append(class_path + '/' + file_name)
        train_labels.append(class_index)
        
sift = cv2.SIFT_create()

train_descriptors = []

for image_path in train_image_paths:
    img = cv2.imread(image_path)
    _, descriptor = sift.detectAndCompute(img, None)
    train_descriptors.append(descriptor)
    
stacked_train_descriptor = np.vstack(train_descriptors).astype(np.float32)

visual_words, _ = kmeans(stacked_train_descriptor, 100)

train_histograms = np.zeros((len(train_image_paths), len(visual_words)), 'float32')

for i in range(len(train_image_paths)):
    word_indices, _ = vq(train_descriptors[i], visual_words)
    
    for word_index in word_indices:
        train_histograms[i][word_index] += 1
        
scaler = StandardScaler().fit(train_histograms)
train_histograms = scaler.transform(train_histograms)


classifier = LinearSVC()
classifier.fit(train_histograms, np.array(train_labels))

test_path = "test"
test_dir = os.listdir(test_path)

test_image_paths = []
for file_name in test_dir:
    test_image_paths.append(test_path + "/" + file_name)


test_descriptors = []
for image_path in test_image_paths:
    img = cv2.imread(image_path)
    
    _, descriptor = sift.detectAndCompute(img, None)
    test_descriptors.append(descriptor)
    
test_histogram = np.zeros((len(test_image_paths), len(visual_words)), 'float32')

for i in range(len(test_image_paths)):
    word_indices, _ = vq(test_descriptors[i], visual_words)
    
    for word_index in word_indices:
        test_histogram[i][word_index] += 1
        
        
test_histogram = scaler.transform(test_histogram)
prediction = classifier.predict(test_histogram)
for class_id, image_path in zip(prediction, test_image_paths):
    print(image_path, train_dir[class_id])
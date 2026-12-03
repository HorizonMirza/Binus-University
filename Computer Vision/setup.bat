@echo off

echo ===================================
echo  ComVis Library Installer by LC160
echo ===================================

echo matplotlib==3.10.7 > requirements.txt
echo opencv-contrib-python==4.12.0.88 >> requirements.txt
echo opencv-python==4.12.0.88 >> requirements.txt
echo scikit-learn==1.7.2 >> requirements.txt

echo numpy >> requirements.txt
echo pandas >> requirements.txt
echo seaborn >> requirements.txt

py -3.12 -m venv environments\computer_vision

call environments\computer_vision\Scripts\activate.bat

py -m pip install --upgrade pip

pip install -r requirements.txt

echo =========
echo  Done bg
echo =========

pause

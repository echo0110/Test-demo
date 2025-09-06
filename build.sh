#!/bin/bash

#export LD_LIBRARY_PATH=.:$LD_LIBRARY_PATH
#g++ main.cpp -o test_camera -I../ -L. -lGSCamera `pkg-config --cflags --libs opencv4`
export LD_LIBRARY_PATH=/home/gensong/camara_code/GSCameraSDK-main/build:$LD_LIBRARY_PATH
GSCameraDir=/home/gensong/camara_code/GSCameraSDK-main

g++ main.cpp -o test_camera -I${GSCameraDir} -I${GSCameraDir}/params -I${GSCameraDir}/3rdparty/include/gstreamer-1.0/ \
	-I${GSCameraDir}/3rdparty/include/glib-2.0/ \
	-I${GSCameraDir}/3rdparty/include/ -L${GSCameraDir}/build -lGSCamera `pkg-config --cflags --libs opencv4`

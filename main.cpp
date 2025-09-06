#include "gs_camera_api_cxx.h"
#include <unistd.h>
using namespace Gensong::GensongCameraAPI;
int main() {
    GensongCamera cam(1280, 1080, 30);
    printf("func is %s,%d\n",__func__,__LINE__);
    if (cam.init() != 0) 
    {
	printf("func is %s,%d\n",__func__,__LINE__);
    	return -1;
    }
    if (cam.connect(0) != 0) return -1;
    printf("func is %s,%d\n",__func__,__LINE__);
    FrameInfo frame;
    if (cam.getOneFrame(&frame) == GS_OK) {
            printf("func is %s,%d\n",__func__,__LINE__);
            cv::Mat img(frame.height, frame.width, CV_8UC1, frame.data);
            cv::imwrite("output1.png", img);
            GensongCamera::frameFree(&frame);
    }
    printf("func is %s,%d,\n",__func__,__LINE__);
    sleep(2);

    if (cam.getOneFrame(&frame) == GS_OK) {
            printf("func is %s,%d\n",__func__,__LINE__);
            cv::Mat img(frame.height, frame.width, CV_8UC1, frame.data);
            cv::imwrite("output2.png", img);
            GensongCamera::frameFree(&frame);
    }
    printf("func is %s,%d,\n",__func__,__LINE__);
    // while (true) {
    //     if (cam.getOneFrame(&frame) == GS_OK) {
	//     printf("func is %s,%d\n",__func__,__LINE__);
    //         cv::Mat img(frame.height, frame.width, CV_8UC1, frame.data);
    //         cv::imshow("demo", img);
    //         if (cv::waitKey(1) == 'q') break;
    //     }
    // }
    return 0;
}

#pragma once
#include <opencv2/opencv.hpp>

class ImageView {
private:
    cv::String windowName = "Image Editor";

public:
    ImageView() {
        cv::namedWindow(windowName, cv::WINDOW_NORMAL);
    }

    void showImage(const cv::Mat& image) {
        cv::imshow(windowName, image);
    }

    cv::String getWindowName() const { 
        return windowName; 
    }

    ~ImageView() {
        cv::destroyWindow(windowName);
    }
};
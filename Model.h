#pragma once
#include <opencv2/opencv.hpp>
#include <string>

class ImageModel {
private:
    cv::Mat originalImage;
    int brightness = 0;
    int filterType = 0; // 0 - none, 1 - grayscale, 2 - negative, 3 - sepia

public:
    bool loadImage(const std::string& path);
    void setBrightness(int b) { brightness = b; }
    void setFilterType(int f) { filterType = f; }
    cv::Mat getProcessed() const;
    void reset();
};
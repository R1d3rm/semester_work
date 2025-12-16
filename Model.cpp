#include "Model.h"
#include <opencv2/imgproc.hpp>

bool ImageModel::loadImage(const std::string& path) {
    originalImage = cv::imread(path);
    return !originalImage.empty();
}

cv::Mat ImageModel::getProcessed() const {
    if (originalImage.empty()) return cv::Mat();

    cv::Mat result;
    cv::convertScaleAbs(originalImage, result, 1, brightness);

    switch (filterType) {
        case 1: // Grayscale
            cv::cvtColor(result, result, cv::COLOR_BGR2GRAY);
            cv::cvtColor(result, result, cv::COLOR_GRAY2BGR);
            break;
        case 2: // Negative
            cv::bitwise_not(result, result);
            break;
        case 3: // Sepia
            cv::Mat kernel = (cv::Mat_<float>(3, 3) <<
                0.272f, 0.534f, 0.131f,
                0.349f, 0.686f, 0.168f,
                0.393f, 0.769f, 0.189f);
            cv::transform(result, result, kernel);
            cv::convertScaleAbs(result, result);
            break;
    }
    return result;
}

void ImageModel::reset() {
    brightness = 0;
    filterType = 0;
}
#include "Controller.h"
#include <opencv2/highgui.hpp>

ImageController::ImageController() {}

bool ImageController::loadImage(const std::string& path) {
    if (!model.loadImage(path)) return false;
    
    cv::createTrackbar("Brightness", view.getWindowName(), 
                      &brightnessValue, 200, onBrightnessChange, this);
    cv::createTrackbar("Filter", view.getWindowName(), 
                      &filterValue, 3, onFilterChange, this);
    
    updateView();
    return true;
}

void ImageController::run() {
    // Interactive behavior: wait indefinitely for a key press
    cv::waitKey(0);
}

void ImageController::onBrightnessChange(int, void* userdata) {
    auto controller = static_cast<ImageController*>(userdata);
    controller->model.setBrightness(controller->brightnessValue - 100);
    controller->updateView();
}

void ImageController::onFilterChange(int, void* userdata) {
    auto controller = static_cast<ImageController*>(userdata);
    controller->model.setFilterType(controller->filterValue);
    controller->updateView();
}

void ImageController::updateView() {
    view.showImage(model.getProcessed());
}
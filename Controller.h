#pragma once
#include "Model.h"
#include "View.h"
#include <string>

class ImageController {
private:
    ImageModel model;
    ImageView view;
    int brightnessValue = 100; // 0-200 range (100 = neutral)
    int filterValue = 0;       // 0-3 filter types

public:
    ImageController();
    bool loadImage(const std::string& path);
    void run();

private:
    static void onBrightnessChange(int, void* userdata);
    static void onFilterChange(int, void* userdata);
    void updateView();
};
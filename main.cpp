#include "Controller.h"
#include <iostream>
#include <fstream>

int main(int argc, char** argv) {
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0] << " <image_path>" << std::endl;
        return -1;
    }


    ImageController controller;
    if (!controller.loadImage(argv[1])) {
        std::cerr << "[error] Could not load image from " << argv[1] << std::endl;
        return -1;
    }
    controller.run();
    return 0;
}
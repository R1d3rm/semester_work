#include "Controller.h"
#include <iostream>
#include <fstream>

int main(int argc, char** argv) {
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0] << " <image_path>" << std::endl;
        return -1;
    }

    std::cout << "[debug] Starting image_editor with path: " << argv[1] << std::endl;
    std::ofstream dbg("run_debug.log", std::ios::app);
    if (dbg) dbg << "[debug] Starting image_editor with path: " << argv[1] << "\n";

    ImageController controller;
    std::cout << "[debug] Calling loadImage()..." << std::endl;
    if (dbg) dbg << "[debug] Calling loadImage()...\n";
    if (!controller.loadImage(argv[1])) {
        std::cerr << "[error] Could not load image from " << argv[1] << std::endl;
        if (dbg) dbg << "[error] Could not load image from " << argv[1] << "\n";
        return -1;
    }

    std::cout << "[debug] Image loaded successfully. Entering run (wait for key)..." << std::endl;
    if (dbg) dbg << "[debug] Image loaded successfully. Entering run (wait for key)...\n";
    controller.run();
    std::cout << "[debug] Exited run()." << std::endl;
    if (dbg) dbg << "[debug] Exited run().\n";
    if (dbg) dbg.close();
    return 0;
}
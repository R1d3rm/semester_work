cmake_minimum_required(VERSION 3.10)
project(ImageEditor)

find_package(OpenCV REQUIRED)

add_executable(image_editor
    main.cpp
    Model.cpp
    Controller.cpp
)

target_link_libraries(image_editor PRIVATE ${OpenCV_LIBS})
target_include_directories(image_editor PRIVATE .)
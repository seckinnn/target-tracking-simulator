cmake_minimum_required(VERSION 3.10)
project(TargetTrackingSimulator)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Eigen include path
include_directories("D:/Libraries/eigen-5.0.0")

# Kaynak dosyalar
set(SOURCES
    main.cpp
    simulator.cpp
    kalman_filter.cpp
)

add_executable(target_tracker ${SOURCES})
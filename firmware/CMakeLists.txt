# ESP32-P4 + ESP32-C6 firmware project (LVGL Pro UI from ../screens).
# Build (Linux/macOS/Windows with ESP-IDF v5.3+ installed):
#   idf.py set-target esp32p4
#   idf.py build
#   idf.py -p <PORT> flash monitor
cmake_minimum_required(VERSION 3.16)

include($ENV{IDF_PATH}/tools/cmake/project.cmake)
project(firmware)

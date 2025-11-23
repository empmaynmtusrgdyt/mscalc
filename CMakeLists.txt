cmake_minimum_required(VERSION 3.16)
project(mscalc)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)

set(CMAKE_PREFIX_PATH "/opt/homebrew/opt/qt")

find_package(Qt6 REQUIRED COMPONENTS Core Widgets)

add_executable(MSCalcApp main.cpp)
target_link_libraries(MSCalcApp Qt6::Core Qt6::Widgets)
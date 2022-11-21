cmake_minimum_required(VERSION 3.23)
project(ZOO_16_11)
set(CMAKE_EXE_LINKER_FLAGS "-static-libgcc -static-libstdc++")

set(CMAKE_CXX_STANDARD 14)

set(PROJECT_HEADERS
        HraciDeska.h
        HraciPole.h
        Planeta.h
        Prostor.h
        )
set(PROJECT_SOURCES
        main.cpp
        HraciDeska.cpp
        HraciPole.cpp
        Planeta.cpp
        Prostor.cpp
        )

add_executable(ZOO_16_11 ${PROJECT_SOURCES} ${PROJECT_HEADERS})
cmake_minimum_required(VERSION 4.1)
project(dz_extends)

set(CMAKE_CXX_STANDARD 20)

add_executable(dz_extends main.cpp
        Animal.cpp
        Animal.hpp
        Dog.cpp
        Dog.hpp
        Cat.cpp
        Cat.hpp
        Bird.cpp
        Bird.hpp
        FlyingCat.cpp
        FlyingCat.hpp
)

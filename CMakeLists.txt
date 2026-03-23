cmake_minimum_required(VERSION 4.1)
project(Practice1)

set(CMAKE_CXX_STANDARD 20)

add_executable(Practice1 main.cpp
        Database.cpp
        Database.h
        QuickSort.cpp
        QuickSort.h
        HeapSort.cpp
        HeapSort.h
        BalancedTree.cpp
        BalancedTree.h)

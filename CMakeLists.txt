cmake_minimum_required(VERSION 4.1)
project(DependencyManagement)

set(CMAKE_CXX_STANDARD 14)

add_executable(DependencyManagement
        DependencyManager.c
        Tests/DependencyManagerTest.c
        DependencyManager.h)

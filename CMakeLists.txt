cmake_minimum_required(VERSION 4.1)
project(Proyecto_THECURE)

set(CMAKE_CXX_STANDARD 20)

add_executable(Proyecto_THECURE main.cpp
        Character.cpp
        Character.h
        Ani.cpp
        Ani.h
        Kev.cpp
        Kev.h
        Enemy.cpp
        Enemy.h
        Level.cpp
        Level.h
        Exceptions.cpp
        Exceptions.h
        Archive.cpp
        Archive.h
        AuxCreateFileGame.cpp
        AuxCreateFileGame.h
        Game.cpp
        Game.h)

cmake_minimum_required(VERSION 3.16)

project(Server VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 1. Добавляем Sql в поиск пакетов (у тебя это уже есть, объединим для чистоты)
find_package(Qt6 REQUIRED COMPONENTS Widgets Network Sql)

set(PROJECT_SOURCES
        main.cpp
        mainwindow.cpp
        mainwindow.h
        mainwindow.ui
        Visit.h
        Doctor.h
        Drug.h
        PainLevel.h
        User.h
)

# Создаем исполняемый файл
qt_add_executable(Server
    MANUAL_FINALIZATION
    ${PROJECT_SOURCES}
    SQLWorker.h
    secondscreen.h secondscreen.cpp secondscreen.ui

)

# 2. КРИТИЧЕСКИ ВАЖНО: Привязываем Qt6::Sql здесь
target_link_libraries(Server PRIVATE
    Qt6::Widgets
    Qt6::Network
    Qt6::Sql
)

set_target_properties(Server PROPERTIES
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

qt_finalize_executable(Server)
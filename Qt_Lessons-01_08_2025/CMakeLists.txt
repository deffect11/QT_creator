cmake_minimum_required(VERSION 3.19)
project(Qt_Lessons-01_08_2025 LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(Qt_Lessons-01_08_2025
    main.cpp
)

target_link_libraries(Qt_Lessons-01_08_2025
    PRIVATE
        Qt::Core
)

include(GNUInstallDirs)

install(TARGETS Qt_Lessons-01_08_2025
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

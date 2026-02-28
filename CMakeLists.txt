cmake_minimum_required(VERSION 3.16)

project(taskisfailed LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 COMPONENTS Widgets Core REQUIRED)

qt_standard_project_setup()

include_directories(${CMAKE_SOURCE_DIR}/include)

qt_add_executable(taskisfailed
  src/main.cpp
  include/msg.h
  include/msg.cpp
)
set_property(TARGET taskisfailed PROPERTY WIN32_EXECUTABLE true)

target_link_options(taskisfailed PRIVATE "-static" "-static-libgcc" "-static-libstdc++")
target_link_libraries(taskisfailed PRIVATE Qt6::Widgets Qt6::Core)

install(TARGETS taskisfailed
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

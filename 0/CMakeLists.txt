cmake_minimum_required (VERSION 3.10...3.25)
set(CMAKE_TOOLCHAIN_FILE "D:/Workspace/github/vcpkg/scripts/buildsystems/vcpkg.cmake")
project (Transformation)

find_package(Eigen3 CONFIG REQUIRED)

add_executable (Transformation main.cpp)
target_link_libraries(${PROJECT_NAME} PRIVATE Eigen3::Eigen)

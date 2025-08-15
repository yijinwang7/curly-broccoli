cmake_minimum_required(VERSION 3.25)
project(winter)

set(CMAKE_CXX_STANDARD 17)

find_package(OpenGL REQUIRED)

# Find GLEW
find_package(GLEW 2.2.0 REQUIRED)

# If GLEW wasn't found, manually specify the library and include paths
if(NOT GLEW_FOUND)
    set(GLEW_INCLUDE_DIRS "/usr/local/Cellar/glew/2.2.0_1/include/")
    set(GLEW_LIBRARIES "/usr/local/Cellar/glew/2.2.0_1/lib/libGLEW.2.2.0.dylib")
endif()

include_directories(${GLEW_INCLUDE_DIRS})

find_package(glfw3 REQUIRED)

# Include Eigen headers (adjust path if necessary)
include_directories("/usr/local/include")

add_executable(winter mainComponent.cpp
        window.h
        window.cpp
        time.h
        time.cpp
        game.cpp
        game.h
        input.cpp
        input.h
        vector2f.h
        vector2f.cpp
        vector3f.cpp
        vector3f.h
        matrix4f.cpp
        matrix4f.h
        quaternion.h
        quaternion.cpp
        renderUtil.h
        renderUtil.cpp
        vertex.h
        vertex.cpp
        mesh.cpp
        mesh.h
        util.cpp
        util.h
        floatBuffer.h
        floatBuffer.cpp)
target_link_libraries(winter ${OPENGL_LIBRARIES} ${GLEW_LIBRARIES} glfw)

if(APPLE)
    target_link_libraries(winter "-framework Cocoa")
    target_link_libraries(winter "-framework IOKit")
    target_link_libraries(winter "-framework CoreVideo")
endif()

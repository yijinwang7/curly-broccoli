#ifndef WINDOW_H
#define WINDOW_H

#include <GL/glew.h>
#include <GLFW/glfw3.h>
#include <iostream>

class Window {
public:
    Window(int width, int height, const char* title);
//    ~Window();

    GLFWwindow* getGLFWwindow();
    void render();
    bool shouldClose();
    void dispose();

private:
    GLFWwindow* window; // Member variable to store the GLFW window pointer

};

#endif // WINDOW_H

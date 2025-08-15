#include "window.h"

Window::Window(int width, int height, const char* title) {
//    if (!glfwInit()) {
//        std::cerr << "Failed to initialize GLFW\n";
//        window = nullptr;
//    } else {
//        window = glfwCreateWindow(width, height, title, nullptr, nullptr);
//        if (!window) {
//            std::cerr << "Failed to create GLFW window\n";
//            glfwTerminate();
//        } else {
//            glfwMakeContextCurrent(window);
//        }
//    }
    if (!glfwInit()) {
        std::cerr << "Failed to initialize GLFW" << std::endl;
        window = nullptr;
    }
    // Set the required OpenGL version
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 2);
    glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE); // For Mac
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE); // Request core profile


    window = glfwCreateWindow(width, height, title, nullptr, nullptr);
    if (!window) {
        std::cerr << "Failed to create GLFW window" << std::endl;
        glfwTerminate();

    }

    glfwMakeContextCurrent(window);

    if (glewInit() != GLEW_OK) {
        std::cerr << "Failed to initialize GLEW" << std::endl;

    }
//    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
//    glClear(GL_COLOR_BUFFER_BIT);
}

//Window::~Window() {
//    dispose();
//}

bool Window::shouldClose(){
    return glfwWindowShouldClose(window);
}

GLFWwindow* Window::getGLFWwindow(){
    return window;
}

void Window::dispose() {
    if (window) {
        glfwDestroyWindow(window);
        glfwTerminate();
    }
}

void Window::render(){
    //glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
    //glClear(GL_COLOR_BUFFER_BIT);
    glfwSwapBuffers(window);
    glfwPollEvents();
}


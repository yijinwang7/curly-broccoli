#include "input.h"
#include "window.h"

std::vector<int> Input::currentKeys;
std::vector<int> Input::currentMouse;
std::vector<int> Input::downKeys;
std::vector<int> Input::upKeys;
std::vector<int> Input::pressMouse;
std::vector<int> Input::releaseMouse;
const int Input::NUM_KEYCODES = 256;
const int Input::NUM_MOUSEBUTTONS = 5;

void Input::update(Window& window) {
    upKeys.clear();
    for (int i = 0; i < NUM_KEYCODES; i++) {
        if (!getKey(window, i)  && std::find(currentKeys.begin(), currentKeys.end(), i) != currentKeys.end()) {
            upKeys.push_back(i);
        }
    }

    downKeys.clear();
    for (int i = 0; i < NUM_KEYCODES; i++) {
        if (getKey(window, i)  && std::find(currentKeys.begin(), currentKeys.end(), i) == currentKeys.end()) {
            downKeys.push_back(i);
        }
    }

    currentKeys.clear();
    for (int i = 0; i < NUM_KEYCODES; i++) {
        if (getKey(window, i) ) {
            currentKeys.push_back(i);
        }
    }

    releaseMouse.clear();
    for (int i = 0; i < NUM_MOUSEBUTTONS; i++) {
        if (!getMouse(window, i)  && std::find(currentMouse.begin(), currentMouse.end(), i) != currentMouse.end()) {
            releaseMouse.push_back(i);
        }
    }

    pressMouse.clear();
    for (int i = 0; i < NUM_MOUSEBUTTONS; i++) {
        if (getMouse(window, i)  && std::find(currentMouse.begin(), currentMouse.end(), i) == currentMouse.end()) {
            pressMouse.push_back(i);
        }
    }

    currentMouse.clear();
    for (int i = 0; i < NUM_MOUSEBUTTONS; i++) {
        if (getMouse(window, i) ) {
            currentMouse.push_back(i);
        }
    }
}

bool Input::getKey(Window& window,int keyCode) {
    GLFWwindow* glfwWindow = window.getGLFWwindow();
    return glfwGetKey(glfwWindow, keyCode) == GLFW_PRESS;
}

bool Input::getMouse(Window& window,int mouseButton) {
    GLFWwindow* glfwWindow = window.getGLFWwindow();
    return glfwGetMouseButton(glfwWindow, mouseButton) == GLFW_PRESS;
}

bool Input::getKeyDown(int keyCode) {
    return std::find(downKeys.begin(), downKeys.end(), keyCode) != downKeys.end();
}

bool Input::getKeyUp(int keyCode) {
    return std::find(upKeys.begin(), upKeys.end(), keyCode) != upKeys.end();
}

bool Input::getMousePress(int mouseButton) {
    return std::find(pressMouse.begin(), pressMouse.end(), mouseButton) != pressMouse.end();
}

bool Input::getMouseRelease(int mouseButton) {
    return std::find(releaseMouse.begin(), releaseMouse.end(), mouseButton) != releaseMouse.end();
}

Vector2f Input::getMousePosition(Window& window) {
    double xPos, yPos;
    GLFWwindow* glfwWindow = window.getGLFWwindow();
    glfwGetCursorPos(glfwWindow, &xPos, &yPos);
    return Vector2f(static_cast<float>(xPos), static_cast<float>(yPos));
}


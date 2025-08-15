#include <GL/glew.h>
#include <GLFW/glfw3.h>
#include <vector>
#include "window.h"
#include "vector2f.h"


#ifndef WINTER_INPUT_H
#define WINTER_INPUT_H

class Input {
public:
    static const int NUM_KEYCODES;
    static const int NUM_MOUSEBUTTONS;
    static void update(Window& window);
    static bool getKey(Window& window,int keyCode);
    static bool getMouse(Window& window,int mouseButton);
    static bool getKeyDown(int keyCode);
    static bool getKeyUp(int keyCode);
    static bool getMousePress(int mouseButton);
    static bool getMouseRelease(int mouseButton);
    static Vector2f getMousePosition(Window& window);

private:
    static std::vector<int> currentKeys;
    static std::vector<int> currentMouse;
    static std::vector<int> downKeys;
    static std::vector<int> upKeys;
    static std::vector<int> pressMouse;
    static std::vector<int> releaseMouse;
};

#endif // WINTER_INPUT_H

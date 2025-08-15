#include "game.h"

Game::Game() {
    Vertex vertices[] = {
            Vertex(Vector3f(-1.0f, -1.0f, 0.0f)), // Vertex 1
            Vertex(Vector3f(-1.0f, 1.0f, 0.0f)), // Vertex 2
            Vertex(Vector3f(0.0f, 1.0f, 0.0f))  // Vertex 3
            // ... more vertices
    };
    this->myMesh.addVertices(vertices, 3); // Initialize member variable
}

void Game::input(Window &window) {
    if (Input::getKeyDown(GLFW_KEY_A))
        std::cout << "We just pressed A" << std::endl;
    if (Input::getKeyUp(GLFW_KEY_A))
        std::cout << "We just released A" << std::endl;

    if (Input::getMousePress(0)) {
        Vector2f mousePos = Input::getMousePosition(window);
        std::cout << "We just clicked at (" << mousePos.getX() << ", " << mousePos.getY() << ")" << std::endl;
    }
    if (Input::getMouseRelease(0))
        std::cout << "We just released click" << std::endl;
}

void Game::update() {
    return;
}

void Game::render() {
    myMesh.draw();
}

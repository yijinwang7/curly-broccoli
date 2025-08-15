#ifndef WINTER_MESH_H
#define WINTER_MESH_H
#include <GL/glew.h>
#include <GLFW/glfw3.h>
#include "vertex.h"
#include "util.h"

class Mesh {
private:
    GLuint vbo; // Use GLuint instead of int for OpenGL objects
    GLuint vao; // Adding a VAO
    int size;

public:
    Mesh();
    ~Mesh(); // Destructor for cleanup
//    Mesh(const Mesh&) = delete;
//    Mesh& operator=(const Mesh&) = delete;
    void addVertices(Vertex* vertices, int vertexCount);
    void draw();

    // Delete the copy constructor and copy assignment operator

};

#endif // WINTER_MESH_H

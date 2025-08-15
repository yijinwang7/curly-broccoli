#include "mesh.h"

Mesh::Mesh() : vbo(0), vao(0) {
    glGenVertexArrays(1, &vao); // Generate a VAO
    glGenBuffers(1, &vbo); // Generate a VBO
    glBindVertexArray(vao); // Bind the VAO
    // Other setup for VAO like glBindBuffer, glVertexAttribPointer, etc.
    glBindVertexArray(0); // Unbind the VAO
}

Mesh::~Mesh() {
    if (vbo != 0) {
        glDeleteBuffers(1, &vbo);
    }
    if (vao != 0) {
        glDeleteVertexArrays(1, &vao);
    }
}


void Mesh::addVertices(Vertex* vertices, int vertexCount) {
    FloatBuffer buffer = Util::createFlippedBuffer(vertices, vertexCount);
    size = buffer.size();

    glBindBuffer(GL_ARRAY_BUFFER, vbo); // Bind VBO
    glBufferData(GL_ARRAY_BUFFER, size, buffer.data(), GL_STATIC_DRAW);

}

void Mesh::draw(){
    glBindVertexArray(vao); // Bind the VAO
    glEnableVertexAttribArray(0); // Enable vertex attribute array 0
    glBindBuffer(GL_ARRAY_BUFFER,vbo);
    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, size, (void*)0);
    //glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 3 * sizeof(float), (void*)0);
    glDrawArrays(GL_TRIANGLES,0,size);
    glDisableVertexAttribArray(0);
    glBindVertexArray(0); // Unbind the VAO
}

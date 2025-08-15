#include "renderUtil.h"

void RenderUtil::clearScreen(){
    //TODO: stencil buffer
    glClear(GL_COLOR_BUFFER_BIT|GL_DEPTH_BUFFER_BIT);
}

void RenderUtil::initGraphics(){
    glClearColor(0.2f, 0.3f, 0.3f, 1.0f);

    glFrontFace(GL_CW);//clock wise
    glCullFace(GL_BACK);
    glEnable(GL_CULL_FACE);
    glEnable(GL_DEPTH_TEST);

    //TODO: Depth clamp for later

    glEnable(GL_FRAMEBUFFER_SRGB);

}

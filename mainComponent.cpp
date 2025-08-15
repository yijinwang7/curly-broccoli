#include "window.h"
#include "time.h"
#include "game.h"
#include "input.h"
#include "renderUtil.h"
#include <iostream>
#include <chrono>
#include <thread>

class mainComponent {
public:
    static const int WIDTH = 800;
    static const int HEIGHT = 600;
    static const char* TITLE;
    constexpr static const double FRAME_CAP = 120.0;

    mainComponent(Window& window, Game& game) : gameWindow(window), isRunning(false),game(game) {
        RenderUtil::initGraphics();
    }

    void start() {
        if (isRunning || gameWindow.getGLFWwindow() == nullptr)
            return;
        if (glewInit() != GLEW_OK) {
            std::cerr << "Failed to initialize GLEW" << std::endl;
            return;
        }
        isRunning = true;
        run();
    }

    void stop() {
        if (!isRunning)
            return;
        isRunning = false;
    }

private:
    Game& game;
    Window& gameWindow;
    bool isRunning;


    void renderW(){
        RenderUtil::clearScreen();
        game.render();
        gameWindow.render();
    }

    void cleanUP(){
        gameWindow.dispose();
    }

    void run() {
        int frame = 0; //spf count
        int frameCounter = 0; // tracking time to calculate FPS
        const double frameTime = 1.0 / FRAME_CAP;
        long lastTime = Time::getTime();
        double unprocessedTime = 0; //determine when to render the game

        while (isRunning) {
            bool render = false;
            long startTime = Time::getTime();
            long passedTime = startTime - lastTime;
            lastTime = startTime;
            unprocessedTime += passedTime / (double) Time::SECOND;
            frameCounter += passedTime;

            while (unprocessedTime > frameTime){
                render = true;
                unprocessedTime -= frameTime;
                if (gameWindow.shouldClose()) {
                    stop();
                }

                Time::setDelta(frameTime);

                game.input(gameWindow);
                Input::update(gameWindow);
                game.update();

                if (frameCounter >= Time::SECOND){
                    std::cout<<frame<<std::endl; //display FPS
                    frame = 0;
                    frameCounter = 0;
                }
            }
            if(render) {
                renderW();
                frame++;
            }else{
                std::this_thread::sleep_for(std::chrono::milliseconds(1));
            }
        }
        cleanUP();
    }
};

const char* mainComponent::TITLE = "Winter is Coming";

int main() {
    Window mainWindow(mainComponent::WIDTH, mainComponent::HEIGHT, mainComponent::TITLE);
    Game game;

    mainComponent mainComponent(mainWindow,game);
    mainComponent.start();

    return 0;

}

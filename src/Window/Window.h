#ifndef WINDOW_H
#define WINDOW_H

#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include "Camera.h"

class Window {
private:
    GLFWwindow* window;
    static void framebuffer_size_callback(GLFWwindow* window, int width, int height);

public:
    Window();
    ~Window();

    int Init();
    int mainloop();
};

#endif // WINDOW_H
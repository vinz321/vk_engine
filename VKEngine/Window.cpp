#include "Window.h"

GLFWwindow* Window::createWindow(uint16_t width, uint16_t height) {
    glfwInit();
    glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
    glfwWindowHint(GLFW_RESIZABLE, GLFW_FALSE);

    window = glfwCreateWindow(width, height, "Engine", nullptr, nullptr);

    return window;
}
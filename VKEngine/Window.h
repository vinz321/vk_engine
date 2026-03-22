
#pragma once
#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#define GLM_FORCE_RADIANS
#define GLM_FORCE_DEPTH_ZERO_TO_ONE
#include <glm/vec4.hpp>
#include <glm/mat4x4.hpp>

#include <iostream>



#include <vulkan/vulkan.h>

#include <iostream>
#include <stdexcept>
#include <cstdlib>

class Window {
public:
	GLFWwindow* createWindow(uint16_t width, uint16_t height);
	void destroyWindow() {
		glfwDestroyWindow(window);

		glfwTerminate();
	};
private:
	GLFWwindow* window;
};
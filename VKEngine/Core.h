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

class Core {
	
public:
	VkInstanceCreateInfo createInstanceInfo(bool enableValidationLayers, std::vector<const char* >validationLayers);
	VkInstance createInstance(VkInstanceCreateInfo createInfo);
	std::vector<const char*> getRequiredExtensions(bool enableValidationLayers);
	bool checkValidationLayerSupport(std::vector<const char*> validationLayers);
	void destroyInstance() { vkDestroyInstance(instance, nullptr); };

	
private:
	VkInstance instance;
};
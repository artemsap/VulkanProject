#pragma once

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#include <string>
#include <memory>
#include <functional>

class MyWindow
{
public:
	MyWindow(const int width, const int height, std::string windowName);
	virtual ~MyWindow();

	MyWindow(const MyWindow&) = delete;
	MyWindow& operator=(const MyWindow&) = delete;

	bool shouldClose();
	void createWindowSurface(VkInstance instance, VkSurfaceKHR* surface);
	VkExtent2D getExtent();

private:
	void initWindow();

	const int width_;
	const int height_;
	std::string windowName_;
	std::unique_ptr<GLFWwindow, std::function<void(GLFWwindow*)>> window_;
};

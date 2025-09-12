#include "MyWindow.h"
#include <stdexcept>

MyWindow::MyWindow(const int width, const int height, std::string windowName) : width_(width), height_(height), windowName_(windowName)
{
	initWindow();
}

MyWindow::~MyWindow()
{
	glfwTerminate();
}

bool MyWindow::shouldClose()
{
	return glfwWindowShouldClose(window_.get());
}

void MyWindow::createWindowSurface(VkInstance instance, VkSurfaceKHR* surface)
{
	if (glfwCreateWindowSurface(instance, window_.get(), nullptr, surface) != VK_SUCCESS)
	{
		throw std::runtime_error("Failed to create window surface");
	}
}

VkExtent2D MyWindow::getExtent()
{
	return VkExtent2D(width_, height_);
}

void MyWindow::initWindow()
{
	glfwInit();
	glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
	glfwWindowHint(GLFW_RESIZABLE, GLFW_FALSE);

	window_ = std::unique_ptr<GLFWwindow, std::function<void(GLFWwindow*)>>(
		glfwCreateWindow(width_, height_, windowName_.c_str(), nullptr, nullptr),
		[](GLFWwindow* window)
	{
		glfwDestroyWindow(window);
	});
}

#pragma once

#include "MyWindow.h"
#include "MyPipeline.h"
#include "MyEngineDevice.h"
#include "MySwapChain.h"

class MyApp final
{
public:
	static constexpr int WIDTH = 800;
	static constexpr int HEIGHT = 600;
	
	MyApp();
	~MyApp();

	MyApp(const MyApp&) = delete;
	MyApp& operator=(const MyApp&) = delete;

	void run();
private:
	void createPipelineLayout();
	void createPipeline();
	void createCommandBuffers();

	void drawFrame();

	std::shared_ptr<MyWindow> window = std::make_shared<MyWindow>(WIDTH, HEIGHT, "Hello Vulkan Window!");
	std::shared_ptr<MyEngineDevice> device = std::make_shared<MyEngineDevice>(window);
	std::shared_ptr<MySwapChain> swapChain = std::make_shared<MySwapChain>(device, window->getExtent());

	VkPipelineLayout pipelineLayout;
	std::vector<VkCommandBuffer> commandBuffers;
	std::unique_ptr<MyPipeline> pipeline;
};

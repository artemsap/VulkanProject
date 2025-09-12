#include "MyApp.h"
#include <stdexcept>

MyApp::MyApp()
{
	createPipelineLayout();
	createPipeline();
	createCommandBuffers();
}

MyApp::~MyApp()
{
	vkDestroyPipelineLayout(device->device(), pipelineLayout, nullptr);
}

void MyApp::run()
{
	while (!window->shouldClose())
	{
		glfwPollEvents();
	}
}

void MyApp::createPipelineLayout()
{
	VkPipelineLayoutCreateInfo pipelineLayoutCreateInfo{};
	pipelineLayoutCreateInfo.sType = VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO;
	pipelineLayoutCreateInfo.pNext = nullptr;
	pipelineLayoutCreateInfo.flags = 0;
	pipelineLayoutCreateInfo.setLayoutCount = 0;
	pipelineLayoutCreateInfo.pSetLayouts = nullptr;
	pipelineLayoutCreateInfo.pushConstantRangeCount = 0;
	pipelineLayoutCreateInfo.pPushConstantRanges = nullptr;

	if (vkCreatePipelineLayout(device->device(), &pipelineLayoutCreateInfo, nullptr, &pipelineLayout) != VK_SUCCESS)
	{
		throw std::runtime_error("cant create pipeline layout");
	}
}

void MyApp::createPipeline()
{
	auto pipelineConfig = MyPipeline::createDefaultPipelineConfigInfo(WIDTH, HEIGHT);
	pipelineConfig.renderPass = swapChain->getRenderPass();
	pipelineConfig.pipelineLayout = pipelineLayout;
	pipeline = std::make_unique<MyPipeline>(
		device,
		"shaders/simple_shader.vert.spv",
		"shaders/simple_shader.frag.spv",
		pipelineConfig
	);
}

void MyApp::createCommandBuffers()
{}

void MyApp::drawFrame()
{}

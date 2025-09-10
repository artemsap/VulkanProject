#pragma once

#include "MyWindow.h"
#include "MyPipeline.h"
#include "MyEngineDevice.h"

class MyApp final
{
public:
	static constexpr int WIDTH = 800;
	static constexpr int HEIGHT = 600;

	void run();
private:
	std::shared_ptr<MyWindow> window = std::make_shared<MyWindow>(WIDTH, HEIGHT, "Hello Vulkan Window!");
	std::shared_ptr<MyEngineDevice> device = std::make_shared<MyEngineDevice>(window);
	std::shared_ptr<MyPipeline> pipeline = std::make_shared<MyPipeline>(device,
																		"shaders/simple_shader.vert.spv",
																		"shaders/simple_shader.frag.spv",
																		MyPipeline::createDefaultPipelineConfigInfo(WIDTH, HEIGHT));
};

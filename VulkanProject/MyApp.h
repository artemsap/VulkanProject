#pragma once

#include "MyWindow.h"
#include "MyPipeline.h"

class MyApp final
{
public:
	static constexpr int WIDTH = 800;
	static constexpr int HEIGHT = 600;

	void run();
private:
	std::unique_ptr<MyWindow> window = std::make_unique<MyWindow>(WIDTH, HEIGHT, "Hello Vulkan Window!");
	std::unique_ptr<MyPipeline> pipeline = std::make_unique<MyPipeline>("shaders/simple_shader.vert.spv", "shaders/simple_shader.frag.spv");
};

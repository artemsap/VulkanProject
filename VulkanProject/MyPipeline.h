#pragma once

#include <string>
#include <vector>

#include "MyEngineDevice.h"

struct PipelineConfigInfo {};

class MyPipeline
{
public:
	MyPipeline(
		std::shared_ptr<MyEngineDevice> device,
		const std::string& vertShaderPath, 
		const std::string& fragShaderPath,
		const PipelineConfigInfo& configInfo);
	virtual ~MyPipeline();


	MyPipeline(const MyPipeline&) = delete;
	MyPipeline& operator=(const MyPipeline&) = delete;

	static PipelineConfigInfo createDefaultPipelineConfigInfo(uint32_t width, uint32_t height);

private:
	static std::vector<char> readBytesFromFile(const std::string& path);

	void createGraphicsPipeline(
		const std::string& vertShaderPath,
		const std::string& fragShaderPath,
		const PipelineConfigInfo& configInfo);

	void createShaderModule(const std::vector<char>& byte_code, VkShaderModule* shaderModule);

	std::weak_ptr<MyEngineDevice> device_;
	VkPipeline graphicsPipeline;
	VkShaderModule vertShaderModule;
	VkShaderModule fragShaderModule;
};
#include <fstream>
#include <exception>
#include <iostream>

#include "MyPipeline.h"

MyPipeline::MyPipeline(
	std::shared_ptr<MyEngineDevice> device,
	const std::string& vertShaderPath,
	const std::string& fragShaderPath,
	const PipelineConfigInfo& configInfo) : device_(device)
{
	createGraphicsPipeline(vertShaderPath, fragShaderPath, configInfo);
}

MyPipeline::~MyPipeline()
{

}

std::vector<char> MyPipeline::readBytesFromFile(const std::string& path)
{
	std::ifstream file(path, std::ios::ate | std::ios::binary);

	if (!file.is_open())
	{
		throw std::runtime_error("couldn't open file: " + path);
	}

	size_t fileSize = static_cast<size_t>(file.tellg());
	std::vector<char> bytes(fileSize);

	file.seekg(0);
	file.read(bytes.data(), fileSize);
	file.close();

	return bytes;
}

void MyPipeline::createGraphicsPipeline(
	const std::string& vertShaderPath,
	const std::string& fragShaderPath,
	const PipelineConfigInfo& configInfo)
{
	auto vertCode = readBytesFromFile(vertShaderPath);
	auto fragCode = readBytesFromFile(fragShaderPath);

	std::cout << vertCode.size() << std::endl;
	std::cout << fragCode.size() << std::endl;
}

#pragma once

#include "lve_window.hpp"
#include"lve_pipeline.hpp"
#include"lve_device.hpp"
#include"lve_swap_chain.hpp"
#include"lve_model.hpp"

#include<memory>
#include<vector>
namespace lve{

	class FirstAPP {

	public:
		static constexpr int WIDTH = 800;
		static constexpr int HEIGHT = 600;

		FirstAPP();
		~FirstAPP();

		FirstAPP(const FirstAPP&) = delete;
		FirstAPP & operator=(const FirstAPP&) = delete;

		void run();

	private:
		void sierpinski(
			std::vector<LveModel::Vertex>& vertices,
			int depth,
			glm::vec2 left,
			glm::vec2 right,
			glm::vec2 top);

		void loadModels();
		void createPipelineLaout();
		void createPipeline();
		void createCommandBuffer();
		void freeCommandBuffers();
		void drawFrame();
		void recreateSwapChain();
		void recordCommandBuffer(int imageIndex);


		LveWindow lveWindow{ WIDTH, HEIGHT, "Hello Vulkan!" };
		LveDevice lveDevice{ lveWindow };
		std::unique_ptr<LveSwapChain> lveSwapChain;
		std::unique_ptr<LvePipeline> lvePipeline;
		VkPipelineLayout pipelineLayout;
		std::vector<VkCommandBuffer> commandBuffers;
		std::unique_ptr<LveModel> lveModel;
	};
}

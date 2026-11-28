#pragma once

#include <vector>
#include <glm/glm.hpp>

namespace mc_core
{
	// TODO correct initialisation?
	struct Triangle
	{
		glm::vec3 vertices[3];
	};

	struct Mesh
	{
		std::vector<glm::vec3> vertexPositions;
		std::vector<uint32_t> vertexIndices;
	};
}
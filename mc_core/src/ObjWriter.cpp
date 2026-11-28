
#include <iostream>
#include <fstream>

#include <mc_core/ObjWriter.h>


namespace mc_core
{

	void writeObj(std::filesystem::path writePath, const Mesh& mesh) {

		if (writePath.extension() != ".obj") {
			throw std::runtime_error("Incorrect file extension requested for output file");
		}

		std::ofstream outfile(writePath);

		if (!outfile.is_open()) {
			throw std::runtime_error("Could not create output file");
		}

		outfile << "# Written with file mc_core/ObjWriter.cpp\n";

		for (const glm::vec3 v : mesh.vertexPositions)
		{
			outfile << "v " << v.x << " " << v.y << " " << v.z << "\n";
		}

		for (size_t i = 0; i < mesh.vertexIndices.size() / 3; i++)
		{
			outfile << "f " << mesh.vertexIndices[i] * 3 + 1 << " " << mesh.vertexIndices[i] * 3 + 2 << " " << mesh.vertexIndices[i] * 3 + 3 << "\n";

		}
		outfile.close();

	}

}

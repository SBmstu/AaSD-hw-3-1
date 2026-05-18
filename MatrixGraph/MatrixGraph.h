#pragma once

#include <vector>
#include "../IGraph.h"


// Хранит гаф в виде матрицы смежности
class MatrixGraph : public IGraph
{
    std::vector<std::vector<bool>> matrix;

public:
    explicit MatrixGraph(int vertices_count);
    explicit MatrixGraph(const IGraph &graph);

    void AddEdge(int from, int to) override;

    int VerticesCount() const override;

    std::vector<int> GetNextVertices(int vertex) const override;
    std::vector<int> GetPrevVertices(int vertex) const override;
};

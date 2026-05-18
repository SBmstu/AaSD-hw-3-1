#pragma once

#include <vector>
#include "../IGraph.h"


// Хранит граф в виде одного массива пар {from, to}
class ArcGraph : public IGraph
{
    std::vector<std::pair<int, int>> arr;
    int verices_count;

public:
    explicit ArcGraph(int vertices_count_);
    explicit ArcGraph(const IGraph& graph);

    void AddEdge(int from, int to) override;
    int VerticesCount() const override;

    std::vector<int> GetNextVertices(int vertex) const override;
    std::vector<int> GetPrevVertices(int vertex) const override;
};

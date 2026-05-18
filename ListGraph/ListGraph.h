#pragma once

#include "../IGraph.h"


// Хранит граф в виде массива списков смежности
class ListGraph : public IGraph
{
    std::vector<std::vector<int>> list;    

public:
    explicit ListGraph(const int vertices_count);
    explicit ListGraph(const IGraph &graph);

    void AddEdge(int from, int to) override;
    int VerticesCount() const override;

    std::vector<int> GetNextVertices(int vertex) const override;
    std::vector<int> GetPrevVertices(int vertex) const override;
};

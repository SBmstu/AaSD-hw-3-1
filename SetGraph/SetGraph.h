#pragma once

#include <unordered_set>
#include "../IGraph.h"


// Хранит граф в виде массива хэш-таблиц
class SetGraph : public IGraph
{
    std::vector<std::unordered_set<int>> sets;

public:
    explicit SetGraph(int vertices_count);
    explicit SetGraph(const IGraph& graph);

    void AddEdge(int from, int to) override;
    int VerticesCount() const override;

    std::vector<int> GetNextVertices(int vertex) const override;
    std::vector<int> GetPrevVertices(int vertex) const override;
};

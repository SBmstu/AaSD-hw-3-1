#include "SetGraph.h"

SetGraph::SetGraph(int vertices_count) : sets(vertices_count)
{

}

SetGraph::SetGraph(const IGraph& graph)
{
    int n = graph.VerticesCount();

    sets.resize(n);

    for (int i = 0; i < n; i++)
        for (int to : graph.GetNextVertices(i))
            AddEdge(i, to);
}

void SetGraph::AddEdge(int from, int to)
{
    sets[from].insert(to);
}

int SetGraph::VerticesCount() const 
{
    return static_cast<int>(sets.size());
}

std::vector<int> SetGraph::GetNextVertices(int vertex) const 
{
    std::vector<int> nexts;

    for (int to : sets[vertex])
        nexts.push_back(to);

    return nexts;
}

std::vector<int> SetGraph::GetPrevVertices(int vertex) const 
{
    std::vector<int> prevs;

    for (int i = 0; i < VerticesCount(); i++)
        for (int to : sets[i])
            if (to == vertex)
            {
                prevs.push_back(i);
                break;
            }

    return prevs;
}

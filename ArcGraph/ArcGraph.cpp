#include "ArcGraph.h"

ArcGraph::ArcGraph(int vertices_count_) : verices_count(vertices_count_)
{

}

ArcGraph::ArcGraph(const IGraph& graph)
{
    verices_count = graph.VerticesCount();

    for (int i = 0; i < verices_count; i++)
        for (int to : graph.GetNextVertices(i))
            AddEdge(i, to);
}

void ArcGraph::AddEdge(int from, int to)
{
    arr.push_back(
        {from, to}
    );
}

int ArcGraph::VerticesCount() const 
{
    return verices_count;
}

std::vector<int> ArcGraph::GetNextVertices(int vertex) const 
{
    std::vector<int> nexts;

    for (auto p : arr)
        if (p.first == vertex)
            nexts.push_back(p.second);

    return nexts;
}

std::vector<int> ArcGraph::GetPrevVertices(int vertex) const 
{
    std::vector<int> prevs;

    for (auto p : arr)
        if (p.second == vertex)
            prevs.push_back(p.first);

    return prevs;
}

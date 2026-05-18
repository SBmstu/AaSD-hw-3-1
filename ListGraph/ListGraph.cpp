#include "ListGraph.h"


ListGraph::ListGraph(int vertices_count) : list(vertices_count)
{

}

ListGraph::ListGraph(const IGraph &graph)
{
    int n = graph.VerticesCount();

    list.resize(n);

    for (int i = 0; i < n; i++)
        for (int to : graph.GetNextVertices(i))
            AddEdge(i, to);
}

void ListGraph::AddEdge(int from, int to)
{
    list[from].push_back(to);
}

int ListGraph::VerticesCount(void) const
{
    return list.size();
}

std::vector<int> ListGraph::GetNextVertices(int vertex) const
{
    return list[vertex];
}

std::vector<int> ListGraph::GetPrevVertices(int vertex) const 
{
    std::vector<int> prevs;

    int n = VerticesCount();

    for (int i = 0; i < n; i++)
        for (int to : list[i])
            if (to == vertex)
            {
                prevs.push_back(i);
                break;
            }

    return prevs;
}

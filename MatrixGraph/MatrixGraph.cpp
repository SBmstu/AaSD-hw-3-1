#include "MatrixGraph.h"

MatrixGraph::MatrixGraph(int vertices_count) : matrix(vertices_count, std::vector<bool>(vertices_count, false)) {}

MatrixGraph::MatrixGraph(const IGraph &graph)
{
    int n = graph.VerticesCount();

    matrix.assign(n, std::vector<bool>(n, false));

    for (int i = 0; i < n; i++)
        for (int to : graph.GetNextVertices(i))
            AddEdge(i, to);
}

void MatrixGraph::AddEdge(int from, int to)
{
    matrix[from][to] = true;
}

int MatrixGraph::VerticesCount() const
{
    return static_cast<int>(matrix.size());
}

std::vector<int> MatrixGraph::GetNextVertices(int vertex) const
{
    std::vector<int> nexts;

    for (int i = 0; i < VerticesCount(); i++)
        if (matrix[vertex][i])
            nexts.push_back(i);

    return nexts;
}

std::vector<int> MatrixGraph::GetPrevVertices(int vertex) const 
{
    std::vector<int> prevs;

    for (int i = 0; i < VerticesCount(); i++)
        if (matrix[i][vertex])
            prevs.push_back(i);

    return prevs;
}

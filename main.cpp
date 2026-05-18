#include <iostream>
#include "ListGraph/ListGraph.h"
#include "MatrixGraph/MatrixGraph.h"
#include "SetGraph/SetGraph.h"
#include "ArcGraph/ArcGraph.h"


#define CODE_SUCCESS 0


void printGraph(const IGraph &graph, const std::string &name) 
{
    std::cout << "=== " << name << " ===" << std::endl;
    int n = graph.VerticesCount();
    for (int v = 0; v < n; ++v) 
    {
        std::cout << "Vertex " << v << " -> next: ";
        for (int to : graph.GetNextVertices(v)) 
            std::cout << to << " ";
        
        std::cout << " | prev: ";
        for (int from : graph.GetPrevVertices(v)) 
            std::cout << from << " ";
        
        std::cout << std::endl;
    }

    std::cout << std::endl;
}

void buildSampleGraph(IGraph& graph) 
{
    graph.AddEdge(0, 1);
    graph.AddEdge(0, 2);
    graph.AddEdge(1, 3);
    graph.AddEdge(2, 3);
    graph.AddEdge(3, 4);
    graph.AddEdge(4, 0);
}

int main() {
    ListGraph listGraph(5);
    buildSampleGraph(listGraph);
    printGraph(listGraph, "ListGraph");

    MatrixGraph matrixGraph(listGraph);
    printGraph(matrixGraph, "MatrixGraph (copy from ListGraph)");

    SetGraph setGraph(matrixGraph);
    printGraph(setGraph, "SetGraph (copy from MatrixGraph)");

    ArcGraph arcGraph(setGraph);
    printGraph(arcGraph, "ArcGraph (copy from SetGraph)");

    ArcGraph directArcGraph(5);
    directArcGraph.AddEdge(0, 1);
    directArcGraph.AddEdge(0, 2);
    directArcGraph.AddEdge(1, 3);
    directArcGraph.AddEdge(2, 3);
    directArcGraph.AddEdge(3, 4);
    directArcGraph.AddEdge(4, 0);
    printGraph(directArcGraph, "Handmade ArcGraph");

    return CODE_SUCCESS;
}

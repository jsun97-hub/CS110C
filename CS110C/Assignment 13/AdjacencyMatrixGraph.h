// CS110C Spring 2025
// Assignment 13 - CS Airlines
// Jeffrey Sun

// Adjacency Matrix Graph Header

#ifndef _ADJACENCY_MATRIX_GRAPH
#define _ADJACENCY_MATRIX_GRAPH

#include <vector>
using namespace std;

class AdjacencyMatrixGraph
{
    private:
    int numVertices;
    vector<vector<int>> matrix;

    public:
    // constructors
    AdjacencyMatrixGraph(int n);
    ~AdjacencyMatrixGraph();
    // member functions
    bool isEmpty() const; // is the graph empty
    int getNumVertices() const; // get # of vertices in the graph
    int getNumEdges() const; // get # of edges in the graph
    bool hasEdge(int sourceEdge, int destinationEdge) const; // see whether an edge exists between two given vertices in the graph
    bool addEdge(int sourceEdge, int destinationEdge, int weight); // insert an edge between two given vertices in the graph
    bool removeEdge(int sourceEdge, int destinationEdge); // remove an edge between two given vertices in the graph
}; // end AdjacencyMatrixGraph
#endif
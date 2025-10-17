// CS110C Spring 2025
// Assignment 13 - CS Airlines
// Jeffrey Sun

// Adjacency Matrix Graph Implementation

#include "AdjacencyMatrixGraph.h"
#include <vector>
using namespace std;

// constructors
AdjacencyMatrixGraph::AdjacencyMatrixGraph(int n){
    // resize matrix to be n x n with all values initialized to 0
    matrix = vector<vector<int>>(n, vector<int>(n, 0));
    numVertices = n;
} // end constructor
AdjacencyMatrixGraph::~AdjacencyMatrixGraph(){
} // end destructor

// member functions
bool AdjacencyMatrixGraph::isEmpty() const{
    if (numVertices == 0){
        return true;
    }
    return false;
} // end isEmpty
int AdjacencyMatrixGraph::getNumVertices() const{
    return numVertices;
} // end getNumVertices
int AdjacencyMatrixGraph::getNumEdges() const{
    int numEdges = 0;
    for (int i = 0; i < numVertices; i++){
        for (int j = 0; j < numVertices; j++){
            if (matrix[i][j] != 0){
                numEdges++;
            }
        }
    }
    return numEdges / 2; // nested for-loop will double count edges since the graph is undirected; dividing by 2 will adjust for this
} // getNumEdges
bool AdjacencyMatrixGraph::hasEdge(int sourceEdge, int destinationEdge) const{
    if ((sourceEdge >= numVertices) || (sourceEdge < 0) || (destinationEdge >= numVertices) || (destinationEdge < 0)){
        return false;
    }
    if (matrix[sourceEdge][destinationEdge] != 0){
        return true;
    }
    return false;
} //end hasEdge
bool AdjacencyMatrixGraph::addEdge(int sourceEdge, int destinationEdge, int weight){
    if ((sourceEdge >= numVertices ) || (sourceEdge < 0) || (destinationEdge >= numVertices) || (destinationEdge < 0)){
        return false;
    }
    if (weight <= 0){
        return false;
    }
    matrix[sourceEdge][destinationEdge] = weight;
    matrix[destinationEdge][sourceEdge] = weight;
    return true;
} // end addEdge
bool AdjacencyMatrixGraph::removeEdge(int sourceEdge, int destinationEdge){
    if ((sourceEdge >= numVertices ) || (sourceEdge < 0) || (destinationEdge >= numVertices) || (destinationEdge < 0)){
        return false;
    }
    if (matrix[sourceEdge][destinationEdge] == 0){
        return false;
    }
    matrix[sourceEdge][destinationEdge] = 0;
    matrix[destinationEdge][sourceEdge] = 0;
    return true;
} // end removeEdge
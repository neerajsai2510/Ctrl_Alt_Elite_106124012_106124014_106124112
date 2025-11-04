#ifndef GRAPH_OPS_H
#define GRAPH_OPS_H

#include "data_structures.h"

/**
 * @brief Adds a forward edge (u -> v) and its reverse edge (v -> u) to the graph.
 * @param graph The network adjacency list.
 * @param u Starting place ID.
 * @param v Ending place ID.
 * @param cap Maximum capacity of the pipe.
 * @param cost Base cost per unit of flow.
 */
void add_edge(WaterNetwork& graph, int u, int v, int cap, int cost);

#endif // GRAPH_OPS_H

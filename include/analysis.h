#ifndef ANALYSIS_H
#define ANALYSIS_H

#include "data_structures.h"

/**
 * @brief Runs the core MCMF algorithm, sets up super nodes, and outputs the result.
 */
void run_analysis(std::vector<Place>& places, ConnectionList& connections);

/**
 * @brief Provides crop suggestions based on the water flow into the place and soil type.
 */
void suggest_crops(const Place& place, const WaterNetwork& graph);

/**
 * @brief Calculates the cost and flow for water transfer between a specific surplus and deficit place.
 */
void calculate_specific_transfer_cost(const std::vector<Place>& places, const WaterNetwork& graph);

/**
 * @brief Identifies pipes that are operating at maximum capacity.
 */
void identify_bottlenecks(const std::vector<Place>& places, const WaterNetwork& graph);

#endif // ANALYSIS_H

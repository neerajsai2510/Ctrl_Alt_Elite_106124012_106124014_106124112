#ifndef FILE_IO_H
#define FILE_IO_H

#include "data_structures.h"

/**
 * @brief Reads place and connection data from a file, adhering to the required format.
 * @param filename The name of the input file.
 * @param places Vector to store loaded Place objects.
 * @param connections Vector to store loaded connection tuples.
 * @return true if data loaded successfully, false otherwise.
 */
bool load_data_from_file(const std::string& filename, std::vector<Place>& places, ConnectionList& connections);

#endif // FILE_IO_H

// OccupancyMap_Vector.cpp
//
// Vector class for an occupancy map
//
// Initial revision: 500505234, 2023

#include "OccupancyMapVector.h"

#include <iostream>
#include <string>
#include <utility>        // std::pair
#include <vector>
#include <chrono>         // for measuring duration of function call
#include <fstream>        // ifstream

//----------------------------------------------------------------------------------------------------------
// Vector class for an occupancy map
std::string COccupancyMapVector::GetNameOfApproach()
{
    return "Vector-Based Approach";
};

void COccupancyMapVector::AddOccupiedLocation(std::pair<int,int> aLocation)
{   
    // Extract x and y coordinates from the location
    int x = aLocation.first;
    int y = aLocation.second;

    // Push the occupied location vector onto the main vector
    mOccupiedLocations.push_back( {x, y} ); 
};

bool COccupancyMapVector::CheckIsOccupied( std::pair<int,int> aLocation )
{   
    // Extract x and y coordinates from the location
    int x = aLocation.first;
    int y = aLocation.second;

    // Check each element of the mOccupiedLocations array
    for (int i = 0; i < mOccupiedLocations.size(); ++i)
    {
        if ( mOccupiedLocations[i][0] == x && mOccupiedLocations[i][1] == y )
        {
            return true; // Location is marked as occupied
        }
    }
    return false; // Location is not marked as occupied
};


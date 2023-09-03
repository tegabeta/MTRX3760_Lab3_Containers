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
    // Add the occupied location to the vector
    mOccupiedLocations.push_back( aLocation ); 
};

bool COccupancyMapVector::CheckIsOccupied( std::pair<int,int> aLocation )
{   
    // Check each element of the mOccupiedLocations array
    for (int i = 0; i < mOccupiedLocations.size(); ++i)
    {
        if (mOccupiedLocations[i] == aLocation)
        {
            return true; // Location is marked as occupied
        }
    }
    return false; // Location is not marked as occupied
};


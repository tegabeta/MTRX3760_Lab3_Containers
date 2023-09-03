
//---Includes------------------------------------------------------------------
#include "OccupancyMapSet.h"
#include <iostream>

//---Main Function-------------------------------------------------------------
int main()
{
  // Create instances of set approach
  COccupancyMapSet setApproach;

  // Evaluate the Set-Based Approach
  setApproach.EvalPerformance("ExampleObservations_Small.txt", "ExampleNotObserved_Small.txt");

  return 0;
}


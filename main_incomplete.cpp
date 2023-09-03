
//---Includes------------------------------------------------------------------
#include "OccupancyMapSet.h"
#include "OccupancyMapVector.h"
#include <iostream>

//---Main Function-------------------------------------------------------------
int main()
{
  // Create instances of both approaches
  COccupancyMapSet setApproach;
  COccupancyMapVector vectorApproach;

  // Evaluate the Set-Based Approach
  setApproach.EvalPerformance("ExampleObservations_Small.txt", "ExampleNotObserved_Small.txt");

  // Evaluate the Vector-Based Approach
  vectorApproach.EvalPerformance("ExampleObservations_Small.txt", "ExampleNotObserved_Small.txt");

  return 0;
}


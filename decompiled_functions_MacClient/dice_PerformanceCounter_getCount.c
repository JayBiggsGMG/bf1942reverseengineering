/*
 * Program: Battlefield 1942
 * Function: dice::PerformanceCounter::getCount
 * Entry: 00390140
 * Naming: semantic
 */


/* dice::PerformanceCounter::getCount() */

undefined4 dice::PerformanceCounter::getCount(void)

{
  undefined4 local_10 [4];
  
  _QueryPerformanceCounter(local_10);
  return local_10[0];
}



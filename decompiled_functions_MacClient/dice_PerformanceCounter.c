/*
 * Program: Battlefield 1942
 * Function: dice::PerformanceCounter::PerformanceCounter
 * Entry: 003900c8
 * Naming: semantic
 */


/* dice::PerformanceCounter::PerformanceCounter() */

void __thiscall dice::PerformanceCounter::PerformanceCounter(PerformanceCounter *this)

{
  undefined4 local_20;
  undefined4 local_1c;
  
  _QueryPerformanceFrequency(&local_20);
  DAT_00a5ad08 = local_20;
  DAT_00a5ad0c = local_1c;
  return;
}



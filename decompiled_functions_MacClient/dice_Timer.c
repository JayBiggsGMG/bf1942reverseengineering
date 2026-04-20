/*
 * Program: Battlefield 1942
 * Function: dice::Timer::Timer
 * Entry: 0039016c
 * Naming: semantic
 */


/* dice::Timer::Timer() */

void __thiscall dice::Timer::Timer(Timer *this)

{
  double dVar1;
  
  PerformanceCounter::PerformanceCounter((PerformanceCounter *)this);
  PerformanceCounter::getFrequency();
  dVar1 = (double)FUN_007a484c();
  *(double *)(this + 0x24) = dVar1;
  *(double *)(this + 0x24) = 1.0 / dVar1;
  reset(0.0);
  return;
}



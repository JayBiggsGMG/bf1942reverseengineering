/*
 * Program: Battlefield 1942
 * Function: _QueryPerformanceCounter
 * Entry: 00024038
 * Naming: semantic
 */


undefined8 _QueryPerformanceCounter(void *param_1)

{
  if (param_1 != (void *)0x0) {
    GetTimebase(param_1);
  }
  return 1;
}



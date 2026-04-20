/*
 * Program: BF1942_r.exe
 * Function: FUN_00824374
 * Entry: 00824374
 * Naming: address-based
 */


void FUN_00824374(void)

{
  LARGE_INTEGER *in_ECX;
  
  QueryPerformanceCounter(in_ECX);
  QueryPerformanceFrequency(in_ECX + 1);
  return;
}



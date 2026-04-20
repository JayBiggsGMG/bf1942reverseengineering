/*
 * Program: BF1942_r.exe
 * Function: FUN_006a5543
 * Entry: 006a5543
 * Naming: address-based
 */


void FUN_006a5543(void)

{
  LARGE_INTEGER *in_ECX;
  
  in_ECX[2].s.LowPart = 0;
  QueryPerformanceCounter(in_ECX);
  QueryPerformanceFrequency(in_ECX + 1);
  return;
}



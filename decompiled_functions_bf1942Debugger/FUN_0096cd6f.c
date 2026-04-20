/*
 * Program: BF1942_r.exe
 * Function: FUN_0096cd6f
 * Entry: 0096cd6f
 * Naming: address-based
 */


void FUN_0096cd6f(void)

{
  LARGE_INTEGER local_c;
  
  QueryPerformanceFrequency(&local_c);
  DAT_00d3db40 = local_c.s.LowPart;
  DAT_00d3db44 = local_c.s.HighPart;
  return;
}



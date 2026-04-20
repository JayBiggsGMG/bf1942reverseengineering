/*
 * Program: BF1942_r.exe
 * Function: FUN_00602944
 * Entry: 00602944
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00602944(void)

{
  LARGE_INTEGER local_c;
  
  QueryPerformanceCounter(&local_c);
  return (float10)CONCAT44((local_c.s.HighPart - _DAT_00c4d274) -
                           (uint)(local_c.s.LowPart < _DAT_00c4d270),
                           local_c.s.LowPart - _DAT_00c4d270) / (float10)_DAT_00c4d268;
}



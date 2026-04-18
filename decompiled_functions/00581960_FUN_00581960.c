// Function: FUN_00581960
// Address: 00581960


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00581960(void)

{
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  return (float10)CONCAT44((local_8.s.HighPart - DAT_009a22f4) -
                           (uint)(local_8.s.LowPart < DAT_009a22f0),local_8.s.LowPart - DAT_009a22f0
                          ) / (float10)_DAT_009a22e8;
}



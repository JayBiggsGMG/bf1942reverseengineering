/*
 * Program: BF1942_r.exe
 * Function: FUN_00602ce0
 * Entry: 00602ce0
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00602ce0(void)

{
  BOOL BVar1;
  LARGE_INTEGER local_c;
  
  BVar1 = QueryPerformanceFrequency(&local_c);
  if (BVar1 == 0) {
    return 0;
  }
  _DAT_00bfde20 = (float)(int)local_c.s.LowPart;
  if ((int)local_c.s.LowPart < 0) {
    _DAT_00bfde20 = _DAT_00bfde20 + 4.2949673e+09;
  }
  return 1;
}



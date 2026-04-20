/*
 * Program: BF1942_r.exe
 * Function: FUN_00617872
 * Entry: 00617872
 * Naming: address-based
 */


void FUN_00617872(void)

{
  undefined4 *in_ECX;
  LARGE_INTEGER local_c;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  local_c.s.LowPart = (DWORD)in_ECX;
  local_c.s.HighPart = (LONG)in_ECX;
  QueryPerformanceFrequency(&local_c);
  DAT_00c54360 = (undefined4 *)local_c.s.LowPart;
  DAT_00c54364 = (undefined4 *)local_c.s.HighPart;
  return;
}



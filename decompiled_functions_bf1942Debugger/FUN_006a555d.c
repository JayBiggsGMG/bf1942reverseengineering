/*
 * Program: BF1942_r.exe
 * Function: FUN_006a555d
 * Entry: 006a555d
 * Naming: address-based
 */


void FUN_006a555d(void)

{
  uint *in_ECX;
  bool bVar1;
  LARGE_INTEGER local_c;
  
  local_c.s.LowPart = (DWORD)in_ECX;
  local_c._4_4_ = in_ECX;
  QueryPerformanceCounter(&local_c);
  bVar1 = local_c.s.LowPart < (uint *)*in_ECX;
  local_c.s.LowPart = local_c.s.LowPart - *in_ECX;
  local_c.s.HighPart = (local_c.s.HighPart - in_ECX[1]) - (uint)bVar1;
  FUN_00921ea8();
  return;
}



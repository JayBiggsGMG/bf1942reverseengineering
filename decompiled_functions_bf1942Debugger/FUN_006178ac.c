/*
 * Program: BF1942_r.exe
 * Function: FUN_006178ac
 * Entry: 006178ac
 * Naming: address-based
 */


undefined8 FUN_006178ac(void)

{
  uint *in_ECX;
  LARGE_INTEGER local_c;
  
  local_c.s.LowPart = (DWORD)in_ECX;
  local_c._4_4_ = in_ECX;
  QueryPerformanceCounter(&local_c);
  return CONCAT44((local_c.s.HighPart - in_ECX[1]) - (uint)(local_c.s.LowPart < (uint *)*in_ECX),
                  local_c.s.LowPart - *in_ECX);
}



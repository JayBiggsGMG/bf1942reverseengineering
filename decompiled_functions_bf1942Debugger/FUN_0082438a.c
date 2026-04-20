/*
 * Program: BF1942_r.exe
 * Function: FUN_0082438a
 * Entry: 0082438a
 * Naming: address-based
 */


float10 FUN_0082438a(void)

{
  uint uVar1;
  uint *in_ECX;
  LARGE_INTEGER local_c;
  
  QueryPerformanceCounter(&local_c);
  uVar1 = (local_c.s.HighPart - in_ECX[1]) - (uint)(local_c.s.LowPart < *in_ECX);
  return (-(float10)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
         (float10)(CONCAT44(uVar1,local_c.s.LowPart - *in_ECX) & 0x7fffffffffffffff)) /
         (-(float10)(longlong)(((ulonglong)in_ECX[3] & 0x80000000) << 0x20) +
         (float10)(*(ulonglong *)(in_ECX + 2) & 0x7fffffffffffffff));
}



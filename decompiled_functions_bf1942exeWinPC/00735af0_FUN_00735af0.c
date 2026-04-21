// Function: FUN_00735af0
// Address: 00735af0


float10 __fastcall FUN_00735af0(uint *param_1)

{
  uint uVar1;
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  uVar1 = (local_8.s.HighPart - param_1[1]) - (uint)(local_8.s.LowPart < *param_1);
  return (-(float10)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
         (float10)(CONCAT44(uVar1,local_8.s.LowPart - *param_1) & 0x7fffffffffffffff)) /
         (-(float10)(longlong)(((ulonglong)param_1[3] & 0x80000000) << 0x20) +
         (float10)(*(ulonglong *)(param_1 + 2) & 0x7fffffffffffffff));
}



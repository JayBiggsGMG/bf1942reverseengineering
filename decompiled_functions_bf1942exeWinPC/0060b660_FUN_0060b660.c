// Function: FUN_0060b660
// Address: 0060b660


void __fastcall FUN_0060b660(uint *param_1)

{
  bool bVar1;
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  bVar1 = local_8.s.LowPart < *param_1;
  local_8.s.LowPart = local_8.s.LowPart - *param_1;
  local_8.s.HighPart = (local_8.s.HighPart - param_1[1]) - (uint)bVar1;
  FUN_00804af0();
  return;
}



// Function: FUN_00835e00
// Address: 00835e00


undefined4 __fastcall FUN_00835e00(undefined4 param_1)

{
  LARGE_INTEGER local_8;
  
  QueryPerformanceFrequency(&local_8);
  DAT_00a928a0 = local_8.s.LowPart;
  DAT_00a928a4 = local_8.s.HighPart;
  return param_1;
}



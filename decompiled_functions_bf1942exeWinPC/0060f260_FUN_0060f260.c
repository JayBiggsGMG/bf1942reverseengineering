// Function: FUN_0060f260
// Address: 0060f260


void __fastcall FUN_0060f260(int param_1)

{
  bool bVar1;
  LARGE_INTEGER local_18;
  undefined1 local_10;
  uint local_f;
  undefined4 local_8;
  
  local_10 = *(undefined1 *)(param_1 + 0xa4);
  local_f = local_f & 0xffff0fff | 0x7000;
  QueryPerformanceCounter(&local_18);
  bVar1 = local_18.s.LowPart < *(uint *)(param_1 + 0xe0);
  local_18.s.LowPart = local_18.s.LowPart - *(uint *)(param_1 + 0xe0);
  local_18.s.HighPart = (local_18.s.HighPart - *(int *)(param_1 + 0xe4)) - (uint)bVar1;
  local_8 = FUN_00804af0();
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x98) = local_8;
  FUN_00668cf0(&local_10,*(undefined4 *)(param_1 + 0xd8));
  return;
}



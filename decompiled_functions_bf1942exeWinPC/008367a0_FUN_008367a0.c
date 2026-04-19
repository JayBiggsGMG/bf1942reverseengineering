// Function: FUN_008367a0
// Address: 008367a0


undefined4 __fastcall FUN_008367a0(int param_1)

{
  FUN_0045bb60(*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x30));
  *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x30) = 0;
  DAT_009bfdc8 = DAT_009bfdc8 - *(int *)(*(int *)(param_1 + 0x30) + 0x38);
  return CONCAT31((int3)((uint)DAT_009bfdc8 >> 8),1);
}



// Function: FUN_007dc320
// Address: 007dc320


undefined4 __fastcall FUN_007dc320(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x18) >> 8),*(undefined1 *)(param_1 + 0x20));
}



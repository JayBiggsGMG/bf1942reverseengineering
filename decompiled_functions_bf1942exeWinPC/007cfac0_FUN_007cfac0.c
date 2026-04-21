// Function: FUN_007cfac0
// Address: 007cfac0


undefined4 __fastcall FUN_007cfac0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10);
  }
  return 0;
}



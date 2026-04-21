// Function: FUN_007257a0
// Address: 007257a0


undefined4 __fastcall FUN_007257a0(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c);
}



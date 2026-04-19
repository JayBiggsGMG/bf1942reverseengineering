// Function: FUN_00720a70
// Address: 00720a70


undefined4 __fastcall FUN_00720a70(int param_1)

{
  if (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 8)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28);
}



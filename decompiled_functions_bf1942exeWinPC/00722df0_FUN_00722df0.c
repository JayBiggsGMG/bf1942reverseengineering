// Function: FUN_00722df0
// Address: 00722df0


undefined4 __fastcall FUN_00722df0(int param_1)

{
  if (*(int *)(param_1 + 0x40) == *(int *)(param_1 + 0x2c)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x28);
}



// Function: FUN_00693870
// Address: 00693870


undefined4 __thiscall FUN_00693870(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_006706a0(param_1);
    return *(undefined4 *)(param_1 + 0x28 + param_2 * 4);
  }
  return *(undefined4 *)(param_1 + 0x28 + param_2 * 4);
}



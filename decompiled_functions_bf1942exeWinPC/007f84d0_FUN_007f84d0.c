// Function: FUN_007f84d0
// Address: 007f84d0


void __thiscall FUN_007f84d0(int param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x10) == 0) {
      *(int *)(param_1 + 4) = param_2;
      return;
    }
    *(int *)(*(int *)(param_2 + 0x10) + 0xc) = param_2;
  }
  return;
}



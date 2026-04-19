// Function: FUN_0049fcf0
// Address: 0049fcf0


void __thiscall FUN_0049fcf0(int param_1,int param_2)

{
  param_2 = *(int *)(param_1 + 0x48) - param_2;
  *(int *)(param_1 + 0x48) = param_2;
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}



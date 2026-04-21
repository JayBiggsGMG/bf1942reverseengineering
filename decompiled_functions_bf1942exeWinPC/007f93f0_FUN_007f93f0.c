// Function: FUN_007f93f0
// Address: 007f93f0


int __thiscall FUN_007f93f0(int param_1,undefined4 param_2,int param_3)

{
  if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 0xc) + param_3) {
    param_3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 0xc);
  }
  if (param_3 != 0) {
    FUN_007ecb60(param_3);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  return param_3;
}



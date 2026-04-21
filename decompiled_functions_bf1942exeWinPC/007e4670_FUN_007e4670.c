// Function: FUN_007e4670
// Address: 007e4670


int __thiscall FUN_007e4670(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_007ecba0();
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    FUN_007ecdc0(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
    return (int)*(char *)(param_3 + *(int *)(param_1 + 0x10));
  }
  if (*(float *)(param_1 + 8) == *(float *)(param_1 + 0xc)) {
    return (int)*(char *)(*(int *)(param_1 + 0x10) + param_3);
  }
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  FUN_007ecdc0(*(undefined4 *)(param_1 + 8));
  return (int)*(char *)(param_3 + *(int *)(param_1 + 0x10));
}



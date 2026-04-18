// Function: FUN_007e4790
// Address: 007e4790


int __thiscall FUN_007e4790(int param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar2 = FUN_007ecba0();
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    FUN_007ecdc0(**(undefined4 **)(param_1 + 8));
    *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(param_1 + 8);
    return (int)*(char *)(param_3 + *(int *)(param_1 + 0x10));
  }
  pfVar1 = *(float **)(param_1 + 8);
  if (*pfVar1 == *(float *)(param_1 + 0xc)) {
    return (int)*(char *)(*(int *)(param_1 + 0x10) + param_3);
  }
  *(float *)(param_1 + 0xc) = *pfVar1;
  FUN_007ecdc0(*pfVar1);
  return (int)*(char *)(param_3 + *(int *)(param_1 + 0x10));
}



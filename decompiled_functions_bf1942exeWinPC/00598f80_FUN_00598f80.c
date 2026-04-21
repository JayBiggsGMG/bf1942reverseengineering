// Function: FUN_00598f80
// Address: 00598f80


void __thiscall FUN_00598f80(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)((*(int *)(param_1 + 8) - iVar1) / 0x14) <
      (uint)((*(int *)(param_1 + 0xc) - iVar1) / 0x14))) {
    iVar1 = *(int *)(param_1 + 8);
    FUN_005989e0(param_2,param_1,param_2);
    *(int *)(param_1 + 8) = iVar1 + 0x14;
    return;
  }
  FUN_00598eb0(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return;
}



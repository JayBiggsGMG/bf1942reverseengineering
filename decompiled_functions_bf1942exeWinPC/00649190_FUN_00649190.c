// Function: FUN_00649190
// Address: 00649190


void __thiscall FUN_00649190(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)((*(int *)(param_1 + 8) - iVar1) / 0x3c) <
      (uint)((*(int *)(param_1 + 0xc) - iVar1) / 0x3c))) {
    iVar1 = *(int *)(param_1 + 8);
    FUN_00648670(param_2,param_1,param_2);
    *(int *)(param_1 + 8) = iVar1 + 0x3c;
    return;
  }
  FUN_00649120(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return;
}



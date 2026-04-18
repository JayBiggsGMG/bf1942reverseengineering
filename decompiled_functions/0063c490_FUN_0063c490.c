// Function: FUN_0063c490
// Address: 0063c490


void __thiscall FUN_0063c490(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)((*(int *)(param_1 + 8) - iVar1) / 0x18) <
      (uint)((*(int *)(param_1 + 0xc) - iVar1) / 0x18))) {
    iVar1 = *(int *)(param_1 + 8);
    FUN_0063bfe0(param_2,param_1,param_2);
    *(int *)(param_1 + 8) = iVar1 + 0x18;
    return;
  }
  FUN_0063c3d0(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return;
}



// Function: FUN_0048c1a0
// Address: 0048c1a0


void __thiscall FUN_0048c1a0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)((*(int *)(param_1 + 8) - iVar1) / 0x38) <
      (uint)((*(int *)(param_1 + 0xc) - iVar1) / 0x38))) {
    iVar1 = *(int *)(param_1 + 8);
    FUN_00488460(param_2,param_1,param_2);
    *(int *)(param_1 + 8) = iVar1 + 0x38;
    return;
  }
  FUN_0048bdf0(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  return;
}



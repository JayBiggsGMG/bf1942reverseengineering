// Function: FUN_005feb20
// Address: 005feb20


void __thiscall FUN_005feb20(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)(*(int *)(param_1 + 8) - iVar1 >> 6) < (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 6))) {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 != 0) {
      FUN_005fc690(param_2);
    }
    *(int *)(param_1 + 8) = iVar1 + 0x40;
    return;
  }
  FUN_005fdfb0(*(undefined4 *)(param_1 + 8),1,param_2);
  return;
}



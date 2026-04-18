// Function: FUN_00598290
// Address: 00598290


void __thiscall FUN_00598290(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) &&
     ((uint)(*(int *)(param_1 + 8) - iVar1 >> 4) < (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 4))) {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 != 0) {
      FUN_0075e100(param_2);
    }
    *(int *)(param_1 + 8) = iVar1 + 0x10;
    return;
  }
  FUN_00597ee0(*(undefined4 *)(param_1 + 8),1,param_2);
  return;
}



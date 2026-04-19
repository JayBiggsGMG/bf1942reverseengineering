// Function: FUN_00446690
// Address: 00446690


undefined4 __thiscall FUN_00446690(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0) {
    if (*(int *)(param_1 + 0x8ec) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x8f0) - *(int *)(param_1 + 0x8ec) >> 2;
    }
    if (iVar1 + -1 < param_2) {
      return 0xffffffff;
    }
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x8ec) + param_2 * 4);
}



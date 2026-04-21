// Function: FUN_00740320
// Address: 00740320


int __thiscall FUN_00740320(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = param_1;
  if ((param_2 & 2) == 0) {
    FUN_0073f510(&local_4,**(undefined4 **)(param_1 + 4),*(undefined4 **)(param_1 + 4));
    FUN_0045bb60(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    if ((param_2 & 1) != 0) {
      FUN_0045bb60(param_1);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -4);
  iVar2 = param_1 + iVar1 * 0xc;
  if (-1 < iVar1 + -1) {
    do {
      FUN_0073f510(&local_4,**(undefined4 **)(iVar2 + -8),*(undefined4 **)(iVar2 + -8));
      FUN_0045bb60(*(undefined4 *)(iVar2 + -8));
      iVar1 = iVar1 + -1;
      *(undefined4 *)(iVar2 + -8) = 0;
      *(undefined4 *)(iVar2 + -4) = 0;
      iVar2 = iVar2 + -0xc;
    } while (iVar1 != 0);
  }
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1 + -4);
  }
  return param_1 + -4;
}



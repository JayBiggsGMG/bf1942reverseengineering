// Function: FUN_004400d0
// Address: 004400d0


void __thiscall FUN_004400d0(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x24 != 0) {
      iVar1 = (param_3 - iVar1) / 0x24;
      goto LAB_00440117;
    }
  }
  iVar1 = 0;
LAB_00440117:
  FUN_0043fe10(param_3,1,param_4);
  *param_2 = *(int *)(param_1 + 4) + iVar1 * 0x24;
  return;
}



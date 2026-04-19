// Function: FUN_007c0920
// Address: 007c0920


void __thiscall FUN_007c0920(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x34 != 0) {
      iVar1 = (param_3 - iVar1) / 0x34;
      goto LAB_007c0967;
    }
  }
  iVar1 = 0;
LAB_007c0967:
  FUN_007c00a0(param_3,1,param_4);
  *param_2 = iVar1 * 0x34 + *(int *)(param_1 + 4);
  return;
}



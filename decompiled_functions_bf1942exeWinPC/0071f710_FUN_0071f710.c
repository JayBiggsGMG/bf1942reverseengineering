// Function: FUN_0071f710
// Address: 0071f710


void __thiscall FUN_0071f710(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0xc != 0) {
      iVar1 = (param_3 - iVar1) / 0xc;
      goto LAB_0071f755;
    }
  }
  iVar1 = 0;
LAB_0071f755:
  FUN_0071f4a0(param_3,1,param_4);
  *param_2 = *(int *)(param_1 + 4) + iVar1 * 0xc;
  return;
}



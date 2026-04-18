// Function: FUN_0063c3d0
// Address: 0063c3d0


void __thiscall FUN_0063c3d0(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x18 != 0) {
      iVar1 = (param_3 - iVar1) / 0x18;
      goto LAB_0063c417;
    }
  }
  iVar1 = 0;
LAB_0063c417:
  FUN_0063c110(param_3,1,param_4);
  *param_2 = *(int *)(param_1 + 4) + iVar1 * 0x18;
  return;
}



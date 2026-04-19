// Function: FUN_00550660
// Address: 00550660


void __thiscall FUN_00550660(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x1f != 0) {
      iVar1 = (param_3 - iVar1) / 0x1f;
      goto LAB_005506ab;
    }
  }
  iVar1 = 0;
LAB_005506ab:
  FUN_00550290(param_3,1,param_4);
  *param_2 = iVar1 * 0x1f + *(int *)(param_1 + 4);
  return;
}



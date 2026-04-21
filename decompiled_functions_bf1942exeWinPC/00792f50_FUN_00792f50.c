// Function: FUN_00792f50
// Address: 00792f50


void __thiscall FUN_00792f50(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x14 != 0) {
      iVar1 = (param_3 - iVar1) / 0x14;
      goto LAB_00792f97;
    }
  }
  iVar1 = 0;
LAB_00792f97:
  FUN_007914e0(param_3,1,param_4);
  *param_2 = *(int *)(param_1 + 4) + iVar1 * 0x14;
  return;
}



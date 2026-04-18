// Function: FUN_005fdb60
// Address: 005fdb60


void __thiscall FUN_005fdb60(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 200 != 0) {
      iVar1 = (param_3 - iVar1) / 200;
      goto LAB_005fdba7;
    }
  }
  iVar1 = 0;
LAB_005fdba7:
  FUN_005fd300(param_3,1,param_4);
  *param_2 = iVar1 * 200 + *(int *)(param_1 + 4);
  return;
}



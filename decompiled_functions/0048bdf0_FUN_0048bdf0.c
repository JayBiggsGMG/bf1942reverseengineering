// Function: FUN_0048bdf0
// Address: 0048bdf0


void __thiscall FUN_0048bdf0(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x38 != 0) {
      iVar1 = (param_3 - iVar1) / 0x38;
      goto LAB_0048be3b;
    }
  }
  iVar1 = 0;
LAB_0048be3b:
  FUN_0048a930(param_3,1,param_4);
  *param_2 = iVar1 * 0x38 + *(int *)(param_1 + 4);
  return;
}



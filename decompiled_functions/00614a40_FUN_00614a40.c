// Function: FUN_00614a40
// Address: 00614a40


void __thiscall FUN_00614a40(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x38 != 0) {
      iVar1 = (param_3 - iVar1) / 0x38;
      goto LAB_00614a8b;
    }
  }
  iVar1 = 0;
LAB_00614a8b:
  FUN_006146f0(param_3,1,param_4);
  *param_2 = iVar1 * 0x38 + *(int *)(param_1 + 4);
  return;
}



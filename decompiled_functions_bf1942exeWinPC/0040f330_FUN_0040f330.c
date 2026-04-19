// Function: FUN_0040f330
// Address: 0040f330


void __thiscall FUN_0040f330(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x1c != 0) {
      iVar1 = (param_3 - iVar1) / 0x1c;
      goto LAB_0040f37b;
    }
  }
  iVar1 = 0;
LAB_0040f37b:
  FUN_0040ef10(param_3,1,param_4);
  *param_2 = iVar1 * 0x1c + *(int *)(param_1 + 4);
  return;
}



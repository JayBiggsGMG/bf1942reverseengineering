// Function: FUN_0067fde0
// Address: 0067fde0


void __thiscall FUN_0067fde0(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x38 != 0) {
      iVar1 = (param_3 - iVar1) / 0x38;
      goto LAB_0067fe2b;
    }
  }
  iVar1 = 0;
LAB_0067fe2b:
  FUN_0067fb10(param_3,1,param_4);
  *param_2 = iVar1 * 0x38 + *(int *)(param_1 + 4);
  return;
}



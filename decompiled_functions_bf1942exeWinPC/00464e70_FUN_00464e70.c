// Function: FUN_00464e70
// Address: 00464e70


void __thiscall FUN_00464e70(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x44 != 0) {
      iVar1 = (param_3 - iVar1) / 0x44;
      goto LAB_00464eb7;
    }
  }
  iVar1 = 0;
LAB_00464eb7:
  FUN_00464b60(param_3,1,param_4);
  *param_2 = iVar1 * 0x44 + *(int *)(param_1 + 4);
  return;
}



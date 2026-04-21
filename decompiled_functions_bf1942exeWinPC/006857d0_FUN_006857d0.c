// Function: FUN_006857d0
// Address: 006857d0


void __thiscall FUN_006857d0(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x2c != 0) {
      iVar1 = (param_3 - iVar1) / 0x2c;
      goto LAB_00685817;
    }
  }
  iVar1 = 0;
LAB_00685817:
  FUN_0064a3e0(param_3,1,param_4);
  *param_2 = iVar1 * 0x2c + *(int *)(param_1 + 4);
  return;
}



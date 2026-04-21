// Function: FUN_005505f0
// Address: 005505f0


void __thiscall FUN_005505f0(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x58 != 0) {
      iVar1 = (param_3 - iVar1) / 0x58;
      goto LAB_00550637;
    }
  }
  iVar1 = 0;
LAB_00550637:
  FUN_0054fe00(param_3,1,param_4);
  *param_2 = iVar1 * 0x58 + *(int *)(param_1 + 4);
  return;
}



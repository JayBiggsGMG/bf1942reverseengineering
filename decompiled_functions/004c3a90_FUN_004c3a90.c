// Function: FUN_004c3a90
// Address: 004c3a90


void __thiscall FUN_004c3a90(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x28 != 0) {
      iVar1 = (param_3 - iVar1) / 0x28;
      goto LAB_004c3ad7;
    }
  }
  iVar1 = 0;
LAB_004c3ad7:
  FUN_004c37d0(param_3,1,param_4);
  *param_2 = *(int *)(param_1 + 4) + iVar1 * 0x28;
  return;
}



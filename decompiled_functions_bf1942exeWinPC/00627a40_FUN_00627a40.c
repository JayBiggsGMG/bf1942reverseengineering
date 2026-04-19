// Function: FUN_00627a40
// Address: 00627a40


void __thiscall FUN_00627a40(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x12 != 0) {
      iVar1 = (param_3 - iVar1) / 0x12;
      goto LAB_00627a87;
    }
  }
  iVar1 = 0;
LAB_00627a87:
  FUN_00627400(param_3,1,param_4);
  *param_2 = *(int *)(param_1 + 4) + iVar1 * 0x12;
  return;
}



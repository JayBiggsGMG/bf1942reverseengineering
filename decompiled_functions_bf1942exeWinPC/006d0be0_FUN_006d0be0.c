// Function: FUN_006d0be0
// Address: 006d0be0


void __thiscall FUN_006d0be0(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x1c != 0) {
      iVar1 = (param_3 - iVar1) / 0x1c;
      goto LAB_006d0c2b;
    }
  }
  iVar1 = 0;
LAB_006d0c2b:
  FUN_006d07e0(param_3,1,param_4);
  *param_2 = iVar1 * 0x1c + *(int *)(param_1 + 4);
  return;
}



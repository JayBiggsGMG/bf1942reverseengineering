// Function: FUN_00649120
// Address: 00649120


void __thiscall FUN_00649120(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) - iVar1) / 0x3c != 0) {
      iVar1 = (param_3 - iVar1) / 0x3c;
      goto LAB_0064916b;
    }
  }
  iVar1 = 0;
LAB_0064916b:
  FUN_00648ab0(param_3,1,param_4);
  *param_2 = iVar1 * 0x3c + *(int *)(param_1 + 4);
  return;
}



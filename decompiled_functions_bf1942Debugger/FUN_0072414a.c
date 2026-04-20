/*
 * Program: BF1942_r.exe
 * Function: FUN_0072414a
 * Entry: 0072414a
 * Naming: address-based
 */


void FUN_0072414a(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00722e36();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x14;
  }
  FUN_00723ed6(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 0x14;
  return;
}



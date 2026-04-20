/*
 * Program: BF1942_r.exe
 * Function: FUN_0072666a
 * Entry: 0072666a
 * Naming: address-based
 */


void FUN_0072666a(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00724fa2();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x14;
  }
  FUN_00726289(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 0x14;
  return;
}



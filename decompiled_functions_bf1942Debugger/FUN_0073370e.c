/*
 * Program: BF1942_r.exe
 * Function: FUN_0073370e
 * Entry: 0073370e
 * Naming: address-based
 */


void FUN_0073370e(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00732f2e();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x11;
  }
  FUN_007333d9(param_2,1,param_3);
  *param_1 = iVar1 * 0x11 + *(int *)(in_ECX + 4);
  return;
}



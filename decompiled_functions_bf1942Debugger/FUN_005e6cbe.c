/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6cbe
 * Entry: 005e6cbe
 * Naming: address-based
 */


void FUN_005e6cbe(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_005e603a();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 3;
  }
  FUN_005e68cb(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



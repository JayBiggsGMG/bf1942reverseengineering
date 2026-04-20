/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6f47
 * Entry: 005e6f47
 * Naming: address-based
 */


void FUN_005e6f47(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00574c73();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 3;
  }
  FUN_00577aa3(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



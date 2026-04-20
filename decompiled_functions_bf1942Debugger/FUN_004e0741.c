/*
 * Program: BF1942_r.exe
 * Function: FUN_004e0741
 * Entry: 004e0741
 * Naming: address-based
 */


void FUN_004e0741(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_0049cdff();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  thunk_FUN_0042dc58(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



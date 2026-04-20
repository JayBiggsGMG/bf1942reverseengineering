/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ad1ad
 * Entry: 00403c06
 * Naming: address-based
 */


void thunk_FUN_004ad1ad(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_004aa2e6();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x28;
  }
  thunk_FUN_004acda3(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 0x28;
  return;
}



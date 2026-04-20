/*
 * Program: BF1942_r.exe
 * Function: FUN_00482000
 * Entry: 00482000
 * Naming: address-based
 */


void FUN_00482000(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_0047360f();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  thunk_FUN_0048052b(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



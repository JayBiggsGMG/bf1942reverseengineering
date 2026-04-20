/*
 * Program: BF1942_r.exe
 * Function: FUN_00635c5e
 * Entry: 00635c5e
 * Naming: address-based
 */


void FUN_00635c5e(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 1;
  }
  FUN_00634f61(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 2;
  return;
}



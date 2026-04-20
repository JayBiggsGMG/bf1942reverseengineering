/*
 * Program: BF1942_r.exe
 * Function: FUN_0083ecd1
 * Entry: 0083ecd1
 * Naming: address-based
 */


void FUN_0083ecd1(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00834b90();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 3;
  }
  FUN_0083d684(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f26c
 * Entry: 0061f26c
 * Naming: address-based
 */


void FUN_0061f26c(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0061bcc8();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 2;
  }
  FUN_0061e8ae(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



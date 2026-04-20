/*
 * Program: BF1942_r.exe
 * Function: FUN_00635ca7
 * Entry: 00635ca7
 * Naming: address-based
 */


void FUN_00635ca7(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0063155d();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 4;
  }
  FUN_00635140(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



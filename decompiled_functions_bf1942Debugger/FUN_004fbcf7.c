/*
 * Program: BF1942_r.exe
 * Function: FUN_004fbcf7
 * Entry: 004fbcf7
 * Naming: address-based
 */


void FUN_004fbcf7(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004fa0bf();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0xf0;
  }
  FUN_004fba19(param_2,1,param_3);
  *param_1 = iVar1 * 0xf0 + *(int *)(in_ECX + 4);
  return;
}



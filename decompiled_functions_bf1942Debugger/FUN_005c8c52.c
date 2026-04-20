/*
 * Program: BF1942_r.exe
 * Function: FUN_005c8c52
 * Entry: 005c8c52
 * Naming: address-based
 */


void FUN_005c8c52(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_005c6aab();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 - *(int *)(in_ECX + 4)) / 0x58;
  }
  FUN_005c85d2(param_2,1,param_3);
  *param_1 = iVar1 * 0x58 + *(int *)(in_ECX + 4);
  return;
}



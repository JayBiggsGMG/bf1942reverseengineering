/*
 * Program: BF1942_r.exe
 * Function: FUN_006d5090
 * Entry: 006d5090
 * Naming: address-based
 */


void FUN_006d5090(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0069f2a8();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - *(int *)(in_ECX + 4) >> 5;
  }
  FUN_006d4dd2(param_2,1,param_3);
  *param_1 = iVar1 * 0x20 + *(int *)(in_ECX + 4);
  return;
}



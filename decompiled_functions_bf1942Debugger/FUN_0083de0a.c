/*
 * Program: BF1942_r.exe
 * Function: FUN_0083de0a
 * Entry: 0083de0a
 * Naming: address-based
 */


void FUN_0083de0a(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  for (uVar1 = param_2 - param_1; 8 < (int)(uVar1 & 0xfffffff8); uVar1 = uVar1 - 8) {
    FUN_0083b372(param_1,param_2,param_3);
    param_2 = param_2 + -8;
  }
  return;
}



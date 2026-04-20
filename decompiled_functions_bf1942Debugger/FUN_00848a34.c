/*
 * Program: BF1942_r.exe
 * Function: FUN_00848a34
 * Entry: 00848a34
 * Naming: address-based
 */


void FUN_00848a34(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_008b0652(param_1,param_2,param_3);
  *in_ECX = &PTR_LAB_00ba9a48;
  in_ECX[0xe] = 1;
  in_ECX[0xf] = 0;
  return;
}



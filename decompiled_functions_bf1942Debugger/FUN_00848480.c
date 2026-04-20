/*
 * Program: BF1942_r.exe
 * Function: FUN_00848480
 * Entry: 00848480
 * Naming: address-based
 */


void FUN_00848480(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_008b0652(param_1,param_2,param_3);
  *in_ECX = &PTR_LAB_00ba9820;
  in_ECX[0xe] = 1;
  FUN_00847b61(0);
  FUN_00847f07(0,0);
  return;
}



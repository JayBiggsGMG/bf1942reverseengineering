/*
 * Program: BF1942_r.exe
 * Function: FUN_00848660
 * Entry: 00848660
 * Naming: address-based
 */


void FUN_00848660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_008af73e(param_1,param_2,param_3);
  *in_ECX = &PTR_LAB_00ba9900;
  in_ECX[0x10] = 1;
  in_ECX[0x11] = 0;
  return;
}



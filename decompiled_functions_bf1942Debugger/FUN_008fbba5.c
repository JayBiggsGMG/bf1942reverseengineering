/*
 * Program: BF1942_r.exe
 * Function: FUN_008fbba5
 * Entry: 008fbba5
 * Naming: address-based
 */


void FUN_008fbba5(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008fbb79(param_1);
  in_ECX[3] = 0;
  *in_ECX = &PTR_FUN_00bbb888;
  in_ECX[4] = 0x3f800000;
  return;
}



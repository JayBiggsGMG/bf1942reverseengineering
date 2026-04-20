/*
 * Program: BF1942_r.exe
 * Function: FUN_008fbb48
 * Entry: 008fbb48
 * Naming: address-based
 */


void FUN_008fbb48(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008fbace(param_1);
  in_ECX[3] = 0;
  *in_ECX = &PTR_FUN_00bbb6f8;
  in_ECX[4] = 0x3f800000;
  return;
}



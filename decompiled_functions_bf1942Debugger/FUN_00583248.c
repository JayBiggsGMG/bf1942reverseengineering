/*
 * Program: BF1942_r.exe
 * Function: FUN_00583248
 * Entry: 00583248
 * Naming: address-based
 */


void FUN_00583248(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_00583196(param_1);
  *in_ECX = &PTR_LAB_00b4caf8;
  in_ECX[0x1b] = &PTR_LAB_00b4cae4;
  in_ECX[0x3f] = 1;
  return;
}



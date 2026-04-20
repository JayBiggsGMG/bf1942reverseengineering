/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd331
 * Entry: 005cd331
 * Naming: address-based
 */


void FUN_005cd331(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005de139(param_1);
  *in_ECX = &PTR_LAB_00b5b8a0;
  in_ECX[0x1b] = &PTR_LAB_00b5b88c;
  return;
}



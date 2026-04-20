/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd887
 * Entry: 005cd887
 * Naming: address-based
 */


void FUN_005cd887(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005fdd86(param_1);
  *in_ECX = &PTR_LAB_00b5bc28;
  in_ECX[0x1b] = &PTR_LAB_00b5bc14;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00583093
 * Entry: 00583093
 * Naming: address-based
 */


void FUN_00583093(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005822e8(param_1);
  *in_ECX = &PTR_LAB_00b4c948;
  in_ECX[0x1b] = &PTR_LAB_00b4c934;
  in_ECX[0x3e] = 1;
  return;
}



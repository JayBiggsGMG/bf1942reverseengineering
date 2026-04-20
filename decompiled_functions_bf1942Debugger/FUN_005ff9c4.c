/*
 * Program: BF1942_r.exe
 * Function: FUN_005ff9c4
 * Entry: 005ff9c4
 * Naming: address-based
 */


void FUN_005ff9c4(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005b5e69();
  *in_ECX = &PTR_LAB_00b61328;
  in_ECX[0x26] = 1;
  in_ECX[0x28] = 0;
  in_ECX[0x27] = param_1;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_007556af
 * Entry: 007556af
 * Naming: address-based
 */


void FUN_007556af(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b89310;
  in_ECX[1] = 1;
  in_ECX[2] = param_1;
  FUN_00754d54(0);
  in_ECX[7] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[9] = 0;
  return;
}



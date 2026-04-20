/*
 * Program: BF1942_r.exe
 * Function: FUN_006ca42e
 * Entry: 006ca42e
 * Naming: address-based
 */


void FUN_006ca42e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7d758;
  in_ECX[1] = 1;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  in_ECX[4] = param_3;
  return;
}



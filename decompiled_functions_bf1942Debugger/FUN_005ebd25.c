/*
 * Program: BF1942_r.exe
 * Function: FUN_005ebd25
 * Entry: 005ebd25
 * Naming: address-based
 */


void FUN_005ebd25(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b5e7a8;
  *in_ECX = &PTR_LAB_00b5e7d0;
  in_ECX[1] = &PTR_LAB_00b5e7bc;
  in_ECX[2] = 1;
  in_ECX[3] = 0;
  FUN_005ebc9c();
  in_ECX[7] = param_1;
  return;
}



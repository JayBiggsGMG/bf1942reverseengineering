/*
 * Program: BF1942_r.exe
 * Function: FUN_008c013e
 * Entry: 008c013e
 * Naming: address-based
 */


void FUN_008c013e(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = param_1;
  *in_ECX = &PTR_LAB_00bb3488;
  return;
}



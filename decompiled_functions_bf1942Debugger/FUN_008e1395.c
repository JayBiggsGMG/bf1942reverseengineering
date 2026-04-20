/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1395
 * Entry: 008e1395
 * Naming: address-based
 */


void FUN_008e1395(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb4f48;
  in_ECX[1] = 1;
  in_ECX[2] = 0;
  in_ECX[3] = param_1;
  return;
}



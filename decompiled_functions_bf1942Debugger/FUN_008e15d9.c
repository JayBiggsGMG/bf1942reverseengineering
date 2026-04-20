/*
 * Program: BF1942_r.exe
 * Function: FUN_008e15d9
 * Entry: 008e15d9
 * Naming: address-based
 */


void FUN_008e15d9(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb50bc;
  in_ECX[1] = param_1;
  return;
}



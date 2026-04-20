/*
 * Program: BF1942_r.exe
 * Function: FUN_008e10ae
 * Entry: 008e10ae
 * Naming: address-based
 */


void FUN_008e10ae(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb4e9c;
  in_ECX[1] = param_1;
  return;
}



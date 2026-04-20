/*
 * Program: BF1942_r.exe
 * Function: FUN_00730248
 * Entry: 00730248
 * Naming: address-based
 */


void FUN_00730248(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x38) = param_1;
  *(undefined4 *)(in_ECX + 0x3c) = param_2;
  return;
}



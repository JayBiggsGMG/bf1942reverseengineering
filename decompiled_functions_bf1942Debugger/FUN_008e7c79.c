/*
 * Program: BF1942_r.exe
 * Function: FUN_008e7c79
 * Entry: 008e7c79
 * Naming: address-based
 */


void FUN_008e7c79(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(undefined4 *)(in_ECX + 0x24) = param_1;
    FUN_008e7c3e(8);
  }
  return;
}



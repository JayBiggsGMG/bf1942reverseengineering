/*
 * Program: BF1942_r.exe
 * Function: FUN_004e63a1
 * Entry: 004e63a1
 * Naming: address-based
 */


void FUN_004e63a1(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x158) != 0) {
    *(undefined4 *)(*(int *)(in_ECX + 0x158) + 0x10) = param_1;
  }
  return;
}



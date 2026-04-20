/*
 * Program: BF1942_r.exe
 * Function: FUN_00424049
 * Entry: 00424049
 * Naming: address-based
 */


void FUN_00424049(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x70) == -1) {
    *(undefined4 *)(in_ECX + 0x70) = param_1;
  }
  return;
}



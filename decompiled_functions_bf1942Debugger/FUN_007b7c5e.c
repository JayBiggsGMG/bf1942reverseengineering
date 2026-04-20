/*
 * Program: BF1942_r.exe
 * Function: FUN_007b7c5e
 * Entry: 007b7c5e
 * Naming: address-based
 */


void FUN_007b7c5e(char param_1)

{
  int in_ECX;
  
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  else if (*(int *)(in_ECX + 0x20) == 0) {
    *(undefined4 *)(in_ECX + 0x20) = 1;
  }
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_007b7c7a
 * Entry: 007b7c7a
 * Naming: address-based
 */


void FUN_007b7c7a(char param_1)

{
  int in_ECX;
  
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  else if (*(int *)(in_ECX + 0x10) == 0) {
    *(undefined4 *)(in_ECX + 0x10) = 1;
  }
  return;
}



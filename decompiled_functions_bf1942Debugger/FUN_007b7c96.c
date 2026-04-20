/*
 * Program: BF1942_r.exe
 * Function: FUN_007b7c96
 * Entry: 007b7c96
 * Naming: address-based
 */


void FUN_007b7c96(char param_1)

{
  int in_ECX;
  
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  else if (*(int *)(in_ECX + 0x18) == 0) {
    *(undefined4 *)(in_ECX + 0x18) = 1;
  }
  return;
}



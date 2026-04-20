/*
 * Program: BF1942_r.exe
 * Function: FUN_00785791
 * Entry: 00785791
 * Naming: address-based
 */


void FUN_00785791(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x59) == '\0') {
    *(undefined4 *)(in_ECX + 0x14) = param_1;
  }
  else {
    *(undefined4 *)(in_ECX + 100) = param_1;
  }
  return;
}



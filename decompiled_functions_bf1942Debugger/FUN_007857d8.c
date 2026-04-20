/*
 * Program: BF1942_r.exe
 * Function: FUN_007857d8
 * Entry: 007857d8
 * Naming: address-based
 */


void FUN_007857d8(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x59) == '\0') {
    *(undefined4 *)(in_ECX + 0x20) = param_1;
  }
  else {
    *(undefined4 *)(in_ECX + 0x70) = param_1;
  }
  return;
}



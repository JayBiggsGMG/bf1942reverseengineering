/*
 * Program: BF1942_r.exe
 * Function: FUN_0078b179
 * Entry: 0078b179
 * Naming: address-based
 */


void FUN_0078b179(char param_1)

{
  int in_ECX;
  
  *(char *)(in_ECX + 0xb5) = param_1;
  if (param_1 != '\0') {
    *(undefined1 *)(*(int *)(DAT_00d0a410 + 0x38) + 0x54) = 1;
  }
  return;
}



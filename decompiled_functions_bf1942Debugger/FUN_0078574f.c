/*
 * Program: BF1942_r.exe
 * Function: FUN_0078574f
 * Entry: 0078574f
 * Naming: address-based
 */


void FUN_0078574f(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x59) == '\0') {
    *(undefined4 *)(in_ECX + 8) = param_1;
    *(undefined4 *)(in_ECX + 0xc) = param_1;
  }
  else {
    *(undefined4 *)(in_ECX + 0x5c) = param_1;
  }
  return;
}



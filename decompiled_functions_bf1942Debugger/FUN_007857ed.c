/*
 * Program: BF1942_r.exe
 * Function: FUN_007857ed
 * Entry: 007857ed
 * Naming: address-based
 */


void FUN_007857ed(undefined1 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x59) == '\0') {
    *(undefined1 *)(in_ECX + 0x28) = param_1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x74) = param_1;
  }
  return;
}



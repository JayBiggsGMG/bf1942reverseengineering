/*
 * Program: BF1942_r.exe
 * Function: FUN_007857c3
 * Entry: 007857c3
 * Naming: address-based
 */


void FUN_007857c3(undefined1 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x59) == '\0') {
    *(undefined1 *)(in_ECX + 0x10) = param_1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x60) = param_1;
  }
  return;
}



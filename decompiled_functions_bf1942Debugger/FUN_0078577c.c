/*
 * Program: BF1942_r.exe
 * Function: FUN_0078577c
 * Entry: 0078577c
 * Naming: address-based
 */


void FUN_0078577c(undefined1 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x59) == '\0') {
    *(undefined1 *)(in_ECX + 0x13) = param_1;
  }
  else {
    *(undefined1 *)(in_ECX + 99) = param_1;
  }
  return;
}



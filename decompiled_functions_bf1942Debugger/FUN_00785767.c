/*
 * Program: BF1942_r.exe
 * Function: FUN_00785767
 * Entry: 00785767
 * Naming: address-based
 */


void FUN_00785767(undefined1 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x59) == '\0') {
    *(undefined1 *)(in_ECX + 0x12) = param_1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x62) = param_1;
  }
  return;
}



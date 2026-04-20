/*
 * Program: BF1942_r.exe
 * Function: FUN_00471b9e
 * Entry: 00471b9e
 * Naming: address-based
 */


void FUN_00471b9e(undefined1 param_1)

{
  int in_ECX;
  
  if (*(undefined1 **)(in_ECX + 0x174) != (undefined1 *)0x0) {
    **(undefined1 **)(in_ECX + 0x174) = param_1;
  }
  return;
}



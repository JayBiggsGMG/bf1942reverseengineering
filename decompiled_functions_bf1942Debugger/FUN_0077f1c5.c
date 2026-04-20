/*
 * Program: BF1942_r.exe
 * Function: FUN_0077f1c5
 * Entry: 0077f1c5
 * Naming: address-based
 */


void FUN_0077f1c5(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x841) = param_1;
  *(undefined1 *)(in_ECX + 0x840) = param_1;
  if (DAT_00c06104 != 0) {
    FUN_007ab7f3();
  }
  return;
}



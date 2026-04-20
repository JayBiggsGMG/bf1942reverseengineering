/*
 * Program: BF1942_r.exe
 * Function: FUN_006aa1cf
 * Entry: 006aa1cf
 * Naming: address-based
 */


void FUN_006aa1cf(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x11) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_2;
  *(undefined1 *)(in_ECX + 0x10) = 1;
  return;
}



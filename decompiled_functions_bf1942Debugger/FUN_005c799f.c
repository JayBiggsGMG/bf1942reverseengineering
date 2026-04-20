/*
 * Program: BF1942_r.exe
 * Function: FUN_005c799f
 * Entry: 005c799f
 * Naming: address-based
 */


void FUN_005c799f(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  thunk_FUN_0042aa27();
  return;
}



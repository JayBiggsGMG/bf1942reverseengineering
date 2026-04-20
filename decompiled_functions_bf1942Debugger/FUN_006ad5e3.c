/*
 * Program: BF1942_r.exe
 * Function: FUN_006ad5e3
 * Entry: 006ad5e3
 * Naming: address-based
 */


void FUN_006ad5e3(void)

{
  int in_ECX;
  
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  *(undefined4 *)(in_ECX + 0x88) = 0;
  thunk_FUN_0042aa27();
  *(undefined4 *)(in_ECX + 0xdc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xe0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xd4) = 0xbf800000;
  return;
}



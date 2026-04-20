/*
 * Program: BF1942_r.exe
 * Function: FUN_00720cb1
 * Entry: 00720cb1
 * Naming: address-based
 */


void FUN_00720cb1(void)

{
  int in_ECX;
  
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0x4cbebc20;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  return;
}



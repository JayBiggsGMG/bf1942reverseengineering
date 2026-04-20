/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00423717
 * Entry: 0040286f
 * Naming: address-based
 */


void thunk_FUN_00423717(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  thunk_FUN_00422f53();
  thunk_FUN_00422f53();
  thunk_FUN_00422f53();
  *(undefined8 *)(in_ECX + 0xb8) = 0xc0f869f000000000;
  *(undefined4 *)(in_ECX + 0xcc) = 0xc7c34f80;
  *(undefined4 *)(in_ECX + 0x1c0) = 0;
  *(undefined4 *)(in_ECX + 0x1c4) = 0;
  return;
}



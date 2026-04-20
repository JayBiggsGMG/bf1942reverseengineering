/*
 * Program: BF1942_r.exe
 * Function: FUN_00640c6a
 * Entry: 00640c6a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00640c6a(void)

{
  int in_ECX;
  
  FUN_0063f281(0);
  *(undefined4 *)(in_ECX + 0x10) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x14) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x18) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined1 *)(in_ECX + 0x48) = 1;
  thunk_FUN_0042af41();
  _DAT_00c568d8 = 0x3f000000;
  _DAT_00c56900 = 0x3f000000;
  _DAT_00c56908 = 0x3f000000;
  _DAT_00c568ec = 0xbf000000;
  _DAT_00c5690c = 0x3f000000;
  _DAT_00c56914 = 0x3f800000;
  return;
}



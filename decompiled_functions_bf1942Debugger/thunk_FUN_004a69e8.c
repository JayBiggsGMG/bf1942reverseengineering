/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a69e8
 * Entry: 0040849a
 * Naming: address-based
 */


void thunk_FUN_004a69e8(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  in_ECX[0x28] = 0;
  thunk_FUN_004a58c6();
  in_ECX[0x38] = 1;
  *(undefined4 *)(in_ECX + 0x3c) = 1;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  thunk_FUN_004a1fa4();
  *(undefined4 *)(in_ECX + 0xa0) = 0x43fa0000;
  in_ECX[0xa6] = 0xff;
  in_ECX[0xa5] = 0xff;
  in_ECX[0xa4] = 0xff;
  in_ECX[0xa7] = 0xff;
  in_ECX[0xaa] = 0xff;
  in_ECX[0xa9] = 0xff;
  in_ECX[0xa8] = 0xff;
  in_ECX[0xab] = 0xff;
  *(undefined4 *)(in_ECX + 0xb0) = 0x42960000;
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(in_ECX + 0xa0);
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  in_ECX[0xd0] = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  in_ECX[0xd9] = 1;
  in_ECX[0xda] = 1;
  in_ECX[0xdb] = 1;
  in_ECX[0xdc] = 1;
  in_ECX[0xdd] = 1;
  in_ECX[0xde] = 1;
  in_ECX[0xdf] = 1;
  in_ECX[0xe0] = 1;
  in_ECX[0xe1] = 0;
  in_ECX[0xe2] = 1;
  in_ECX[0xe3] = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 10;
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  *(undefined4 *)(in_ECX + 0xf8) = 0;
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  in_ECX[0x10f] = 1;
  *(undefined4 *)(in_ECX + 0x110) = 0x96;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  in_ECX[0x120] = 0;
  in_ECX[0x121] = 0;
  in_ECX[0x122] = 0;
  if (DAT_00c549c0 != '\0') {
    in_ECX[0x38] = 0;
  }
  return;
}



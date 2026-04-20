/*
 * Program: BF1942_r.exe
 * Function: FUN_00832461
 * Entry: 00832461
 * Naming: address-based
 */


void FUN_00832461(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00ba8280;
  in_ECX[0x13] = 0x3b03126f;
  in_ECX[3] = 0;
  in_ECX[0x14] = 0x37;
  in_ECX[0x15] = 0x37;
  in_ECX[4] = 0;
  in_ECX[0x16] = 0x37;
  in_ECX[0x17] = 0x37;
  in_ECX[0x18] = 0x37;
  in_ECX[5] = 0;
  in_ECX[0x19] = 0x37;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x1a] = 0xc0490fdb;
  in_ECX[0x1b] = 0xc0490fdb;
  in_ECX[0x1c] = 0xc0490fdb;
  in_ECX[0x1d] = 0x40490fdb;
  in_ECX[0x1e] = 0x40490fdb;
  in_ECX[0x1f] = 0x40490fdb;
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  *(undefined1 *)(in_ECX + 0x40) = 0;
  thunk_FUN_0042af41();
  return;
}



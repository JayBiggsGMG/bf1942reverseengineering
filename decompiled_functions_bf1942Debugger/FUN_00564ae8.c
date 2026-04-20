/*
 * Program: BF1942_r.exe
 * Function: FUN_00564ae8
 * Entry: 00564ae8
 * Naming: address-based
 */


void FUN_00564ae8(void)

{
  undefined4 *in_ECX;
  
  thunk_FUN_00421688();
  in_ECX[0xe] = 0xffffffff;
  in_ECX[0x11] = 0xffffffff;
  in_ECX[0xf] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0xd] = &PTR_LAB_00b491ec;
  *in_ECX = &PTR_LAB_00b494a0;
  in_ECX[0xd] = &PTR_LAB_00b49490;
  in_ECX[0x12] = 1;
  in_ECX[0x15] = 0;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_0056466e
 * Entry: 0056466e
 * Naming: address-based
 */


void FUN_0056466e(void)

{
  undefined4 *in_ECX;
  
  thunk_FUN_00421688();
  in_ECX[0xe] = 0xffffffff;
  in_ECX[0x11] = 0xffffffff;
  in_ECX[0xf] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0xd] = &PTR_LAB_00b491ec;
  *in_ECX = &PTR_LAB_00b49338;
  in_ECX[0xd] = &PTR_LAB_00b49328;
  in_ECX[0x12] = 1;
  in_ECX[0x13] = 0;
  return;
}



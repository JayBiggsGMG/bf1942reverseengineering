/*
 * Program: BF1942_r.exe
 * Function: FUN_008e2641
 * Entry: 008e2641
 * Naming: address-based
 */


void FUN_008e2641(void)

{
  undefined4 *in_ECX;
  
  FUN_008ad05f();
  *in_ECX = &PTR_LAB_00bb33a8;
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
  _vector_constructor_iterator_(in_ECX + 0x13,0xc,4,thunk_FUN_00431d84);
  _vector_constructor_iterator_(in_ECX + 0x1f,0xc,4,thunk_FUN_00431d84);
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  thunk_FUN_0042aa27();
  *(undefined1 *)(in_ECX + 0x42) = 0;
  FUN_008c776f();
  in_ECX[0x6f] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[0x6c] = 0;
  in_ECX[10] = 0x3f800000;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0x3f800000;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0x3f800000;
  in_ECX[0x12] = 0;
  return;
}



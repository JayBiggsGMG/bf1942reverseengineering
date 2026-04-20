/*
 * Program: BF1942_r.exe
 * Function: FUN_008eb884
 * Entry: 008eb884
 * Naming: address-based
 */


void FUN_008eb884(void)

{
  undefined4 *in_ECX;
  
  FUN_008fe19f();
  in_ECX[0x10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0xc] = 0;
  *in_ECX = &PTR_FUN_00bb66f0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0x3f800000;
  in_ECX[0xf] = 0x3f800000;
  in_ECX[0x12] = 0x3f800000;
  in_ECX[0x13] = 0x3f800000;
  in_ECX[0x14] = 0;
  return;
}



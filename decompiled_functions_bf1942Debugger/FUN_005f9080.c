/*
 * Program: BF1942_r.exe
 * Function: FUN_005f9080
 * Entry: 005f9080
 * Naming: address-based
 */


void FUN_005f9080(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_LAB_00b603e0;
  in_ECX[2] = 1;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0x12) = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0x3f800000;
  in_ECX[0x10] = 0x3f800000;
  in_ECX[0x11] = 0;
  in_ECX[0x13] = (uint)DAT_00bfdbe0;
  return;
}



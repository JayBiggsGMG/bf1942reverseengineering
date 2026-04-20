/*
 * Program: BF1942_r.exe
 * Function: FUN_008ef342
 * Entry: 008ef342
 * Naming: address-based
 */


void FUN_008ef342(void)

{
  undefined4 *in_ECX;
  
  FUN_008fd16e();
  in_ECX[9] = 0;
  *in_ECX = &PTR_FUN_00bb7318;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0x41a00000;
  in_ECX[0xd] = 0x41a00000;
  in_ECX[0xe] = 0x3f800000;
  in_ECX[0xf] = 0x3f800000;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  return;
}



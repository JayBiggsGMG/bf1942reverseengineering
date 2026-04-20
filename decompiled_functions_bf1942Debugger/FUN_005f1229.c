/*
 * Program: BF1942_r.exe
 * Function: FUN_005f1229
 * Entry: 005f1229
 * Naming: address-based
 */


void FUN_005f1229(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  *in_ECX = &PTR_LAB_00b5f460;
  in_ECX[1] = &PTR_LAB_00b5f450;
  in_ECX[0x79] = &PTR_LAB_00b5f42c;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = 0;
  in_ECX[0x82] = 0;
  in_ECX[0x83] = 0;
  in_ECX[0x84] = 0x3f800000;
  in_ECX[0x85] = 0;
  in_ECX[0x40] = in_ECX[0x40] | 8;
  in_ECX[0x87] = 0x3f800000;
  in_ECX[0x86] = 0x3f000000;
  return;
}



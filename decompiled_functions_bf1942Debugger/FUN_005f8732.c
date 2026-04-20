/*
 * Program: BF1942_r.exe
 * Function: FUN_005f8732
 * Entry: 005f8732
 * Naming: address-based
 */


void FUN_005f8732(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b60310;
  in_ECX[3] = 1;
  in_ECX[7] = 0xbf800000;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 1;
  *(undefined1 *)((int)in_ECX + 0x71) = 1;
  return;
}



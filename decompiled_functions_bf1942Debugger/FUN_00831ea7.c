/*
 * Program: BF1942_r.exe
 * Function: FUN_00831ea7
 * Entry: 00831ea7
 * Naming: address-based
 */


void FUN_00831ea7(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0xffffffff;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_LAB_00ba81b0;
  in_ECX[6] = 0x3f400000;
  in_ECX[7] = 0x42c80000;
  in_ECX[5] = 0;
  in_ECX[8] = 0x41200000;
  in_ECX[9] = 0x3dcccccd;
  in_ECX[10] = 0x3c23d70a;
  in_ECX[0xb] = 0x40a00000;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_005ced7c
 * Entry: 005ced7c
 * Naming: address-based
 */


void FUN_005ced7c(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  *in_ECX = &PTR_LAB_00b5c6c8;
  in_ECX[1] = &PTR_LAB_00b5c6b4;
  in_ECX[0x79] = &PTR_LAB_00b5c690;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = 0;
  in_ECX[0x82] = 0;
  in_ECX[0x83] = 0;
  in_ECX[0x84] = 0;
  in_ECX[0x85] = 0;
  in_ECX[0x86] = 0;
  in_ECX[0x87] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0x3f800000;
  in_ECX[0x8a] = 0x3f800000;
  in_ECX[0x8b] = 0x3f800000;
  in_ECX[0x8c] = 0x3dcccccd;
  in_ECX[0x8d] = 0x3dcccccd;
  in_ECX[0x8e] = 0x3dcccccd;
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0x37;
  in_ECX[0x97] = 0;
  in_ECX[0x93] = 0x37;
  in_ECX[0x94] = 0x37;
  *(undefined1 *)(in_ECX + 0x95) = 0;
  *(undefined1 *)((int)in_ECX + 0x255) = 0;
  *(undefined1 *)((int)in_ECX + 0x256) = 0;
  *(undefined1 *)((int)in_ECX + 599) = 0;
  *(undefined1 *)(in_ECX + 0x96) = 0;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_005f158b
 * Entry: 005f158b
 * Naming: address-based
 */


void FUN_005f158b(void)

{
  undefined4 *in_ECX;
  
  FUN_005ced7c();
  in_ECX[0x98] = 0x3f800000;
  *in_ECX = &PTR_LAB_00b5f5e0;
  in_ECX[0x9a] = 0;
  in_ECX[1] = &PTR_LAB_00b5f5d0;
  in_ECX[0x79] = &PTR_LAB_00b5f5ac;
  in_ECX[0x99] = 0x3dcccccd;
  in_ECX[0x9b] = 0;
  in_ECX[0x9c] = 0;
  in_ECX[0x9d] = 0;
  *(undefined1 *)(in_ECX + 0x9e) = 0;
  in_ECX[0xa0] = 0x3f800000;
  in_ECX[0x9f] = 0x409d1eb8;
  return;
}



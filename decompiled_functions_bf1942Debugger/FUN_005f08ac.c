/*
 * Program: BF1942_r.exe
 * Function: FUN_005f08ac
 * Entry: 005f08ac
 * Naming: address-based
 */


void FUN_005f08ac(void)

{
  undefined4 *in_ECX;
  
  FUN_005ced7c();
  in_ECX[0x98] = &PTR_LAB_00b5ef5c;
  *in_ECX = &PTR_FUN_00b5f1a8;
  in_ECX[1] = &PTR_LAB_00b5f194;
  in_ECX[0x79] = &PTR_LAB_00b5f170;
  in_ECX[0x98] = &PTR_LAB_00b5f158;
  in_ECX[0x99] = 1;
  FUN_0057bddf(0x3f800000);
  in_ECX[0x109] = 0x3f800000;
  in_ECX[0x104] = 1;
  in_ECX[0x105] = 0x41200000;
  in_ECX[0x106] = 0x42700000;
  in_ECX[0x107] = 0x3f333333;
  in_ECX[0x108] = 0x3e99999a;
  FUN_0057bddf(0x3f800000);
  in_ECX[0x177] = 0;
  in_ECX[0x174] = 0x42c80000;
  in_ECX[0x175] = 0;
  in_ECX[0x176] = 0xbf800000;
  in_ECX[0x178] = 4;
  *(undefined1 *)(in_ECX + 0x179) = 0;
  FUN_0057cd2f(0,0x3f333333);
  FUN_0057cd2f(10,0x3f4ccccd);
  FUN_0057cd2f(0x1e,0x3f666666);
  FUN_0057cd2f(0x3c,0x3f800000);
  FUN_0057cd2f(0x55,0x3f59999a);
  FUN_0057cd2f(100,0x3f333333);
  FUN_0057cd2f(0x14,0x40600000);
  FUN_0057cd2f(0x28,0x400ccccd);
  FUN_0057cd2f(0x3c,0x3fc00000);
  FUN_0057cd2f(0x50,0x3f8ccccd);
  FUN_0057cd2f(100,0x3f70a3d7);
  return;
}



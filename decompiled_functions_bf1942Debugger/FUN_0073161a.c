/*
 * Program: BF1942_r.exe
 * Function: FUN_0073161a
 * Entry: 0073161a
 * Naming: address-based
 */


void FUN_0073161a(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_006a55ed();
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  FUN_00766f7d();
  FUN_00767342();
  *(undefined4 *)(in_ECX + 0xa0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 1;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  FUN_006a5543();
  iVar1 = *(int *)(in_ECX + 0x104);
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  while (iVar1 != 0) {
    FUN_007314ed();
    iVar1 = *(int *)(in_ECX + 0x104);
  }
  return;
}



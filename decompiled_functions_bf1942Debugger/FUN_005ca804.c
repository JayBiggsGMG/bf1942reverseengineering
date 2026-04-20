/*
 * Program: BF1942_r.exe
 * Function: FUN_005ca804
 * Entry: 005ca804
 * Naming: address-based
 */


void FUN_005ca804(void)

{
  undefined4 *in_ECX;
  
  FUN_005b365d();
  in_ECX[0x153] = &PTR_LAB_00b59e8c;
  *in_ECX = &PTR_LAB_00b5aa80;
  in_ECX[1] = &PTR_LAB_00b5aa6c;
  in_ECX[0x79] = &PTR_LAB_00b5aa48;
  in_ECX[0x153] = &PTR_LAB_00b5aa2c;
  in_ECX[0x154] = 1;
  in_ECX[0x158] = 0;
  in_ECX[0x155] = 0xffffffff;
  in_ECX[0x159] = 0;
  in_ECX[0x156] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x157) = 0;
  in_ECX[0x15a] = 0;
  in_ECX[0x15b] = 0;
  in_ECX[0x15c] = 0;
  in_ECX[0x15d] = 0;
  in_ECX[0x15e] = 0;
  in_ECX[0x15f] = 0;
  in_ECX[0x160] = 0;
  in_ECX[0x161] = 0;
  in_ECX[0x162] = 0;
  in_ECX[0x163] = 0x3f800000;
  in_ECX[0x164] = 0x3f800000;
  in_ECX[0x165] = 0x3f800000;
  FUN_005c51ef(2,0);
  in_ECX[0xec] = 0x3f000000;
  return;
}



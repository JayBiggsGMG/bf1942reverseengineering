/*
 * Program: BF1942_r.exe
 * Function: FUN_005caaa1
 * Entry: 005caaa1
 * Naming: address-based
 */


void FUN_005caaa1(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  *(undefined1 *)(in_ECX + 0x85) = 0;
  in_ECX[0x83] = 0x3f800000;
  *in_ECX = &PTR_LAB_00b5ab38;
  in_ECX[1] = &PTR_LAB_00b5ab28;
  in_ECX[0x79] = &PTR_LAB_00b5ab04;
  in_ECX[0x80] = 8;
  in_ECX[0x81] = 9;
  in_ECX[0x82] = 0x41200000;
  in_ECX[0x84] = 3;
  return;
}



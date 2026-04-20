/*
 * Program: BF1942_r.exe
 * Function: FUN_005c59de
 * Entry: 005c59de
 * Naming: address-based
 */


void FUN_005c59de(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  in_ECX[0x80] = &PTR_LAB_00b59e8c;
  *in_ECX = &PTR_LAB_00b59f30;
  in_ECX[1] = &PTR_LAB_00b59f1c;
  in_ECX[0x79] = &PTR_LAB_00b59ef8;
  in_ECX[0x80] = &PTR_LAB_00b59edc;
  in_ECX[0x81] = 1;
  in_ECX[0x82] = 0x3f800000;
  in_ECX[0x83] = 0xffffffff;
  in_ECX[0x84] = 0xffffffff;
  in_ECX[0x85] = 0xffffffff;
  return;
}



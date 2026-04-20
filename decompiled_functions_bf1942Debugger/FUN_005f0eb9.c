/*
 * Program: BF1942_r.exe
 * Function: FUN_005f0eb9
 * Entry: 005f0eb9
 * Naming: address-based
 */


void FUN_005f0eb9(void)

{
  undefined4 *in_ECX;
  
  FUN_005ced7c();
  in_ECX[0x98] = 0;
  *in_ECX = &PTR_LAB_00b5f328;
  in_ECX[1] = &PTR_LAB_00b5f314;
  in_ECX[0x99] = 0x3f800000;
  in_ECX[0x79] = &PTR_LAB_00b5f2f0;
  in_ECX[0x9c] = 0x43c80000;
  in_ECX[0x9a] = 0x41200000;
  in_ECX[0x9b] = 0x41200000;
  in_ECX[0x9d] = 0x3f800000;
  return;
}



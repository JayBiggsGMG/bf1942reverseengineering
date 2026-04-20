/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd2e5
 * Entry: 005cd2e5
 * Naming: address-based
 */


void FUN_005cd2e5(void)

{
  undefined4 *in_ECX;
  
  FUN_005e1500();
  *in_ECX = &PTR_LAB_00b5b810;
  in_ECX[1] = &PTR_LAB_00b5b800;
  in_ECX[0x79] = &PTR_LAB_00b5b7dc;
  in_ECX[0x80] = 0x40a00000;
  return;
}



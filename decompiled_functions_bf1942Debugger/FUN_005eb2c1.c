/*
 * Program: BF1942_r.exe
 * Function: FUN_005eb2c1
 * Entry: 005eb2c1
 * Naming: address-based
 */


void FUN_005eb2c1(void)

{
  undefined4 *in_ECX;
  
  FUN_005c4d4d();
  *in_ECX = &PTR_LAB_00b5e670;
  in_ECX[1] = &PTR_LAB_00b5e660;
  in_ECX[0x79] = 0x40400000;
  return;
}



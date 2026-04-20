/*
 * Program: BF1942_r.exe
 * Function: FUN_008d25f2
 * Entry: 008d25f2
 * Naming: address-based
 */


void FUN_008d25f2(void)

{
  undefined4 *in_ECX;
  
  FUN_008e274b();
  *in_ECX = &PTR_FUN_00bb43f4;
  FUN_008e274b();
  in_ECX[0x16] = &PTR_FUN_00bb43b0;
  FUN_008db2c8();
  return;
}



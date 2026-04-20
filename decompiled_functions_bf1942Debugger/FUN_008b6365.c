/*
 * Program: BF1942_r.exe
 * Function: FUN_008b6365
 * Entry: 008b6365
 * Naming: address-based
 */


void FUN_008b6365(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb1854;
  in_ECX[6] = &PTR_LAB_00bb1818;
  FUN_008ad14d(in_ECX);
  FUN_008c2d7d();
  return;
}



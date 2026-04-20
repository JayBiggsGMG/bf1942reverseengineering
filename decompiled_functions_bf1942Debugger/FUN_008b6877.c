/*
 * Program: BF1942_r.exe
 * Function: FUN_008b6877
 * Entry: 008b6877
 * Naming: address-based
 */


void FUN_008b6877(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb19a8;
  in_ECX[6] = &PTR_LAB_00bb196c;
  FUN_008ad14d(in_ECX);
  if (in_ECX[0x2d] != 0) {
    FUN_008ad14d(in_ECX);
  }
  *in_ECX = &PTR_LAB_00bb1934;
  in_ECX[6] = &PTR_LAB_00bb18f8;
  FUN_008c2d7d();
  return;
}



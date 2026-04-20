/*
 * Program: BF1942_r.exe
 * Function: FUN_006c18a3
 * Entry: 006c18a3
 * Naming: address-based
 */


void FUN_006c18a3(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7c58c;
  in_ECX[1] = 1;
  FUN_004fbc6b();
  in_ECX[5] = 0;
  FUN_006c1691(0xbc3);
  in_ECX[9] = 0;
  return;
}



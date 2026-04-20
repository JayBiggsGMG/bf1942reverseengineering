/*
 * Program: BF1942_r.exe
 * Function: FUN_005eeece
 * Entry: 005eeece
 * Naming: address-based
 */


void FUN_005eeece(void)

{
  undefined4 *in_ECX;
  
  FUN_005c4d4d();
  *in_ECX = &PTR_LAB_00b5ed78;
  in_ECX[1] = &PTR_LAB_00b5ed64;
  FUN_005c51ef(0x20,0);
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_008b37f7
 * Entry: 008b37f7
 * Naming: address-based
 */


void FUN_008b37f7(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb13bc;
  in_ECX[6] = &PTR_LAB_00bb1380;
  FUN_008ad14d(in_ECX);
  FUN_008c2d7d();
  return;
}



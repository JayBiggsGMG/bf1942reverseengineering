/*
 * Program: BF1942_r.exe
 * Function: FUN_008edd76
 * Entry: 008edd76
 * Naming: address-based
 */


void FUN_008edd76(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[6] = 0x41a00000;
  in_ECX[2] = 0;
  in_ECX[7] = 0x41a00000;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *in_ECX = &PTR_FUN_00bb6de8;
  return;
}



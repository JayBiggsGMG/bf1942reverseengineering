/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd43d
 * Entry: 008fd43d
 * Naming: address-based
 */


void FUN_008fd43d(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_FUN_00bbc1e8;
  in_ECX[4] = 0x3f800000;
  in_ECX[5] = 0x3f800000;
  return;
}



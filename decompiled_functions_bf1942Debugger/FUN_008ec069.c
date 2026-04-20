/*
 * Program: BF1942_r.exe
 * Function: FUN_008ec069
 * Entry: 008ec069
 * Naming: address-based
 */


void FUN_008ec069(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[3] = 0x3f800000;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 0;
  *in_ECX = &PTR_FUN_00bb6948;
  return;
}



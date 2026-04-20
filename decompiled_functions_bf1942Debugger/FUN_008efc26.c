/*
 * Program: BF1942_r.exe
 * Function: FUN_008efc26
 * Entry: 008efc26
 * Naming: address-based
 */


void FUN_008efc26(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *in_ECX = &PTR_FUN_00bb7800;
  return;
}



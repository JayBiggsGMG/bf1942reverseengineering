/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe83a
 * Entry: 006fe83a
 * Naming: address-based
 */


void FUN_006fe83a(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b81db0;
  in_ECX[4] = 1;
  in_ECX[5] = 1;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  return;
}



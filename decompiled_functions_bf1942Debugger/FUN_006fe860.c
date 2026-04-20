/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe860
 * Entry: 006fe860
 * Naming: address-based
 */


void FUN_006fe860(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b81d68;
  in_ECX[4] = 1;
  in_ECX[5] = 1;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  return;
}



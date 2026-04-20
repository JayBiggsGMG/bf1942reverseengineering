/*
 * Program: BF1942_r.exe
 * Function: FUN_00751876
 * Entry: 00751876
 * Naming: address-based
 */


void FUN_00751876(void)

{
  undefined4 *in_ECX;
  
  FUN_00751535();
  in_ECX[4] = 0;
  *in_ECX = &PTR_LAB_00b88fdc;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 0x3f800000;
  in_ECX[7] = 0;
  return;
}



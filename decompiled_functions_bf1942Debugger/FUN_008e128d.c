/*
 * Program: BF1942_r.exe
 * Function: FUN_008e128d
 * Entry: 008e128d
 * Naming: address-based
 */


void FUN_008e128d(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb4ef0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0xbf800000;
  in_ECX[9] = 0xbf800000;
  in_ECX[10] = 0xbf800000;
  in_ECX[1] = param_1;
  return;
}



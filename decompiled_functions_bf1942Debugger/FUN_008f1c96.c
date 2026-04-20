/*
 * Program: BF1942_r.exe
 * Function: FUN_008f1c96
 * Entry: 008f1c96
 * Naming: address-based
 */


void FUN_008f1c96(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_008fed63(param_1);
  in_ECX[2] = 0x3f800000;
  *in_ECX = &PTR_FUN_00bb82f0;
  in_ECX[3] = 0x3f800000;
  in_ECX[4] = 0x3f800000;
  in_ECX[5] = 0x3f800000;
  in_ECX[6] = 0x3f800000;
  in_ECX[7] = 0x3f800000;
  in_ECX[8] = 0x3f800000;
  in_ECX[9] = 0x3f800000;
  return;
}



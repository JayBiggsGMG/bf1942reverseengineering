/*
 * Program: BF1942_r.exe
 * Function: FUN_00582f7a
 * Entry: 00582f7a
 * Naming: address-based
 */


void FUN_00582f7a(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005810c5(param_1);
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  *in_ECX = &PTR_LAB_00b4c7b0;
  in_ECX[0x1b] = &PTR_LAB_00b4c79c;
  in_ECX[0x3d] = &DAT_00c3b278;
  return;
}



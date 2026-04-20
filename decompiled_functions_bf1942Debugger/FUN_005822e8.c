/*
 * Program: BF1942_r.exe
 * Function: FUN_005822e8
 * Entry: 005822e8
 * Naming: address-based
 */


void FUN_005822e8(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_00580633(param_1);
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  *in_ECX = &PTR_LAB_00b4c6e0;
  in_ECX[0x1b] = &PTR_LAB_00b4c6d0;
  in_ECX[0x3d] = &DAT_00c3b278;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00629704
 * Entry: 00629704
 * Naming: address-based
 */


void FUN_00629704(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b672cc;
  *in_ECX = &PTR_FUN_00b673d8;
  in_ECX[1] = &PTR_LAB_00b673c8;
  in_ECX[2] = 1;
  in_ECX[4] = 0;
  in_ECX[3] = 0x428c0000;
  return;
}



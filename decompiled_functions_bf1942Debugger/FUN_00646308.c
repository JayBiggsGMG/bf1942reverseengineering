/*
 * Program: BF1942_r.exe
 * Function: FUN_00646308
 * Entry: 00646308
 * Naming: address-based
 */


void FUN_00646308(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x2c) = param_1;
  FUN_00645ef8();
  return;
}



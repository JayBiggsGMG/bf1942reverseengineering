/*
 * Program: BF1942_r.exe
 * Function: FUN_00646317
 * Entry: 00646317
 * Naming: address-based
 */


void FUN_00646317(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x30) = param_1;
  FUN_00645ef8();
  return;
}



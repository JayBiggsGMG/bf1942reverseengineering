/*
 * Program: BF1942_r.exe
 * Function: FUN_008be78e
 * Entry: 008be78e
 * Naming: address-based
 */


void FUN_008be78e(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = *param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_1[1];
  *(undefined4 *)(in_ECX + 0x10) = param_1[2];
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00915cd8
 * Entry: 00915cd8
 * Naming: address-based
 */


void FUN_00915cd8(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x40) = *param_1;
  *(undefined4 *)(in_ECX + 0x44) = param_1[1];
  *(undefined4 *)(in_ECX + 0x48) = param_1[2];
  return;
}



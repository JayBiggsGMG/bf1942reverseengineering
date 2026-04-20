/*
 * Program: BF1942_r.exe
 * Function: FUN_00759d1b
 * Entry: 00759d1b
 * Naming: address-based
 */


void FUN_00759d1b(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xe0) = *param_1;
  *(undefined4 *)(in_ECX + 0xe4) = param_1[1];
  *(undefined4 *)(in_ECX + 0xe8) = param_1[2];
  return;
}



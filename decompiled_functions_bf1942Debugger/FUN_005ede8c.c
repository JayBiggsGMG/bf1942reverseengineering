/*
 * Program: BF1942_r.exe
 * Function: FUN_005ede8c
 * Entry: 005ede8c
 * Naming: address-based
 */


void FUN_005ede8c(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1e8) = *param_1;
  *(undefined4 *)(in_ECX + 0x1ec) = param_1[1];
  *(undefined4 *)(in_ECX + 0x1f0) = param_1[2];
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_0070fb28
 * Entry: 0070fb28
 * Naming: address-based
 */


void FUN_0070fb28(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xdc) = *param_1;
  *(undefined4 *)(in_ECX + 0xe0) = param_1[1];
  *(undefined4 *)(in_ECX + 0xe4) = param_1[2];
  return;
}



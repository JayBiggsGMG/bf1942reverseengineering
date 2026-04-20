/*
 * Program: BF1942_r.exe
 * Function: FUN_00712da5
 * Entry: 00712da5
 * Naming: address-based
 */


void FUN_00712da5(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x70) = *param_1;
  *(undefined4 *)(in_ECX + 0x74) = param_1[1];
  *(undefined4 *)(in_ECX + 0x78) = param_1[2];
  return;
}



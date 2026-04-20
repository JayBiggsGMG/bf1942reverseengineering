/*
 * Program: BF1942_r.exe
 * Function: FUN_00831b41
 * Entry: 00831b41
 * Naming: address-based
 */


void FUN_00831b41(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = *param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_1[1];
  return;
}



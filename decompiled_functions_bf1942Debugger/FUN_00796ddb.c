/*
 * Program: BF1942_r.exe
 * Function: FUN_00796ddb
 * Entry: 00796ddb
 * Naming: address-based
 */


void FUN_00796ddb(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(in_ECX + 0xac) + 0x20) = param_1;
  *(undefined4 *)(*(int *)(in_ECX + 0xb0) + 0x20) = param_1;
  *(undefined4 *)(*(int *)(in_ECX + 0xb8) + 0x20) = param_1;
  *(undefined4 *)(*(int *)(in_ECX + 0xac) + 0x20) = param_1;
  return;
}



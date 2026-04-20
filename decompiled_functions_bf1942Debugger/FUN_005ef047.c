/*
 * Program: BF1942_r.exe
 * Function: FUN_005ef047
 * Entry: 005ef047
 * Naming: address-based
 */


void FUN_005ef047(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x5c) = param_1;
  *(undefined4 *)(in_ECX + 0x60) = param_2;
  return;
}



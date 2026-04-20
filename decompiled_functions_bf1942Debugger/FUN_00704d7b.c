/*
 * Program: BF1942_r.exe
 * Function: FUN_00704d7b
 * Entry: 00704d7b
 * Naming: address-based
 */


void FUN_00704d7b(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x134) = *param_1;
  *(undefined4 *)(in_ECX + 0x138) = param_1[1];
  *(undefined4 *)(in_ECX + 0x13c) = param_1[2];
  return;
}



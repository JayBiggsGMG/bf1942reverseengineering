/*
 * Program: BF1942_r.exe
 * Function: FUN_0070bba6
 * Entry: 0070bba6
 * Naming: address-based
 */


void FUN_0070bba6(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x20) = *param_1;
  *(undefined4 *)(in_ECX + 0x24) = param_1[1];
  *(undefined4 *)(in_ECX + 0x28) = param_1[2];
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_006d3e08
 * Entry: 006d3e08
 * Naming: address-based
 */


void FUN_006d3e08(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = *param_1;
  *(undefined4 *)(in_ECX + 0x10) = param_1[1];
  *(undefined4 *)(in_ECX + 0x14) = param_1[2];
  *(undefined1 *)(in_ECX + 0x20) = 1;
  return;
}



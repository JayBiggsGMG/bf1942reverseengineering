/*
 * Program: BF1942_r.exe
 * Function: FUN_007800cd
 * Entry: 007800cd
 * Naming: address-based
 */


void FUN_007800cd(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xc) + 0xc) + 0x30) = param_1;
  *(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0xc) + 0x30) = param_1;
  return;
}



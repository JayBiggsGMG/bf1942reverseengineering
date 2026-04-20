/*
 * Program: BF1942_r.exe
 * Function: FUN_007800fe
 * Entry: 007800fe
 * Naming: address-based
 */


void FUN_007800fe(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0x10) + 0xc) = param_1;
  *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xc) + 0x10) + 0xc) = param_1;
  return;
}



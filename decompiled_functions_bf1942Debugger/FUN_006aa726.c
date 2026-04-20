/*
 * Program: BF1942_r.exe
 * Function: FUN_006aa726
 * Entry: 006aa726
 * Naming: address-based
 */


void FUN_006aa726(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xcc) = param_1;
  FUN_00730f57(in_ECX + 0xc0);
  return;
}



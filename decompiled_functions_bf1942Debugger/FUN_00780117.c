/*
 * Program: BF1942_r.exe
 * Function: FUN_00780117
 * Entry: 00780117
 * Naming: address-based
 */


void FUN_00780117(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 8) + 0xc) + 8) = param_1;
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 0xc) + 0xc) + 8) = param_1;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_008a781b
 * Entry: 008a781b
 * Naming: address-based
 */


void FUN_008a781b(int param_1)

{
  int in_ECX;
  
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 8) + param_1 * 4) + 4) = 0;
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 8) + param_1 * 4) + 5) = 0;
  return;
}



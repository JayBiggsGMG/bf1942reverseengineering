/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00475bdd
 * Entry: 004087d8
 * Naming: address-based
 */


void thunk_FUN_00475bdd(void)

{
  int in_ECX;
  
  thunk_FUN_00471017(1.0 / *(float *)(*(int *)(in_ECX + 0x174) + 4),
                     1.0 / *(float *)(*(int *)(in_ECX + 0x174) + 0xc));
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00475bdd
 * Entry: 00475bdd
 * Naming: address-based
 */


void FUN_00475bdd(void)

{
  int in_ECX;
  
  thunk_FUN_00471017(1.0 / *(float *)(*(int *)(in_ECX + 0x174) + 4),
                     1.0 / *(float *)(*(int *)(in_ECX + 0x174) + 0xc));
  return;
}



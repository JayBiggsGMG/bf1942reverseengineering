/*
 * Program: BF1942_r.exe
 * Function: FUN_007bed4c
 * Entry: 007bed4c
 * Naming: address-based
 */


void FUN_007bed4c(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_00b95798;
  return;
}



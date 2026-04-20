/*
 * Program: BF1942_r.exe
 * Function: FUN_007b87b5
 * Entry: 007b87b5
 * Naming: address-based
 */


void FUN_007b87b5(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_00b94cf4;
  return;
}



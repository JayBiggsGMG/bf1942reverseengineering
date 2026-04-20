/*
 * Program: BF1942_r.exe
 * Function: FUN_008ecbe0
 * Entry: 008ecbe0
 * Naming: address-based
 */


void FUN_008ecbe0(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  *in_ECX = &PTR_FUN_00bb6b60;
  *(undefined1 *)(in_ECX + 3) = 1;
  return;
}



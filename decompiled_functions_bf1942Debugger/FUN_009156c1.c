/*
 * Program: BF1942_r.exe
 * Function: FUN_009156c1
 * Entry: 009156c1
 * Naming: address-based
 */


void FUN_009156c1(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  return;
}



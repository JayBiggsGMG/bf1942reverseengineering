/*
 * Program: BF1942_r.exe
 * Function: FUN_0096cd36
 * Entry: 0096cd36
 * Naming: address-based
 */


void FUN_0096cd36(void)

{
  longlong lVar1;
  int in_ECX;
  
  FUN_0096cd6f();
  lVar1 = FUN_0096cd96();
  *(double *)(in_ECX + 0x28) = 1.0 / (double)lVar1;
  FUN_0096cd0b(0);
  return;
}



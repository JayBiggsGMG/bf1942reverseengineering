/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba260
 * Entry: 008ba260
 * Naming: address-based
 */


void FUN_008ba260(undefined1 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0085c42d();
  *(undefined1 *)(in_ECX + 6) = param_1;
  *in_ECX = &PTR_FUN_00bb2158;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_0088eb0b
 * Entry: 0088eb0b
 * Naming: address-based
 */


void FUN_0088eb0b(float param_1)

{
  undefined1 uVar1;
  int in_ECX;
  
  FUN_00824494();
  uVar1 = FUN_0087d4da(in_ECX,param_1 * 0.95);
  *(undefined1 *)(in_ECX + 8) = uVar1;
  FUN_00824494();
  return;
}



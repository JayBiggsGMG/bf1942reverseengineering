/*
 * Program: BF1942_r.exe
 * Function: FUN_005f9d7f
 * Entry: 005f9d7f
 * Naming: address-based
 */


void FUN_005f9d7f(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005f9c16();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



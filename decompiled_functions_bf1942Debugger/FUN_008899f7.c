/*
 * Program: BF1942_r.exe
 * Function: FUN_008899f7
 * Entry: 008899f7
 * Naming: address-based
 */


void FUN_008899f7(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_008896f7();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed54f
 * Entry: 008ed54f
 * Naming: address-based
 */


void FUN_008ed54f(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_008ed0f0();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



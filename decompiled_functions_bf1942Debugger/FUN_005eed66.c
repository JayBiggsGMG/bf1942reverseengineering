/*
 * Program: BF1942_r.exe
 * Function: FUN_005eed66
 * Entry: 005eed66
 * Naming: address-based
 */


void FUN_005eed66(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005eeb6b();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



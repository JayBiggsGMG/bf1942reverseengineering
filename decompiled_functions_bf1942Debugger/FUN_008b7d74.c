/*
 * Program: BF1942_r.exe
 * Function: FUN_008b7d74
 * Entry: 008b7d74
 * Naming: address-based
 */


void FUN_008b7d74(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_008b7ae6();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



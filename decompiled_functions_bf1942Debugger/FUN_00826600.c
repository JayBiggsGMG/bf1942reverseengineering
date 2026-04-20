/*
 * Program: BF1942_r.exe
 * Function: FUN_00826600
 * Entry: 00826600
 * Naming: address-based
 */


void FUN_00826600(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00825cae();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



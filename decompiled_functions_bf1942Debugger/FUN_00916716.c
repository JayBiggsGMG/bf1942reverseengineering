/*
 * Program: BF1942_r.exe
 * Function: FUN_00916716
 * Entry: 00916716
 * Naming: address-based
 */


void FUN_00916716(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_009165ab();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



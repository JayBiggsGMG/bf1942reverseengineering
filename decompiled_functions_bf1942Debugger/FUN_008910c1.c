/*
 * Program: BF1942_r.exe
 * Function: FUN_008910c1
 * Entry: 008910c1
 * Naming: address-based
 */


void FUN_008910c1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0088fe97();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_00891157
 * Entry: 00891157
 * Naming: address-based
 */


void FUN_00891157(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0088fe97();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



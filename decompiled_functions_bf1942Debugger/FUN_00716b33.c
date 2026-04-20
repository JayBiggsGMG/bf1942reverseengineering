/*
 * Program: BF1942_r.exe
 * Function: FUN_00716b33
 * Entry: 00716b33
 * Naming: address-based
 */


void FUN_00716b33(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00715c9d();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



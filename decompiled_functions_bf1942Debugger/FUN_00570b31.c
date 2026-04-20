/*
 * Program: BF1942_r.exe
 * Function: FUN_00570b31
 * Entry: 00570b31
 * Naming: address-based
 */


void FUN_00570b31(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0056b477();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



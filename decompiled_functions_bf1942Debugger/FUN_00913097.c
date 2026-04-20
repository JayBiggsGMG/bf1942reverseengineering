/*
 * Program: BF1942_r.exe
 * Function: FUN_00913097
 * Entry: 00913097
 * Naming: address-based
 */


void FUN_00913097(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00912e1e();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



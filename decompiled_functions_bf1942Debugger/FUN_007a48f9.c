/*
 * Program: BF1942_r.exe
 * Function: FUN_007a48f9
 * Entry: 007a48f9
 * Naming: address-based
 */


void FUN_007a48f9(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_007a479e();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



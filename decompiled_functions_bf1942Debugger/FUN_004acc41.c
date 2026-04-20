/*
 * Program: BF1942_r.exe
 * Function: FUN_004acc41
 * Entry: 004acc41
 * Naming: address-based
 */


void FUN_004acc41(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_004ab9b9();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



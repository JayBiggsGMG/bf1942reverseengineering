/*
 * Program: BF1942_r.exe
 * Function: FUN_007a48d6
 * Entry: 007a48d6
 * Naming: address-based
 */


void FUN_007a48d6(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_007838be();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



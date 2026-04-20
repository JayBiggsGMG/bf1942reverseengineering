/*
 * Program: BF1942_r.exe
 * Function: FUN_00683b45
 * Entry: 00683b45
 * Naming: address-based
 */


void FUN_00683b45(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00683923();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_006b5b46
 * Entry: 006b5b46
 * Naming: address-based
 */


void FUN_006b5b46(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_006b4d3b();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



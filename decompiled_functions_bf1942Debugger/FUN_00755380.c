/*
 * Program: BF1942_r.exe
 * Function: FUN_00755380
 * Entry: 00755380
 * Naming: address-based
 */


void FUN_00755380(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00754d9c();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



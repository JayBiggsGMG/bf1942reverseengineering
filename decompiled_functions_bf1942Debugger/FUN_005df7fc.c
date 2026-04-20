/*
 * Program: BF1942_r.exe
 * Function: FUN_005df7fc
 * Entry: 005df7fc
 * Naming: address-based
 */


void FUN_005df7fc(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005dee7c();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



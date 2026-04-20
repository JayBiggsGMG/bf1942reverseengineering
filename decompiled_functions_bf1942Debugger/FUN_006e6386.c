/*
 * Program: BF1942_r.exe
 * Function: FUN_006e6386
 * Entry: 006e6386
 * Naming: address-based
 */


void FUN_006e6386(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_006e5675();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



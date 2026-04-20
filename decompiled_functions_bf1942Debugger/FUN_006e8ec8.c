/*
 * Program: BF1942_r.exe
 * Function: FUN_006e8ec8
 * Entry: 006e8ec8
 * Naming: address-based
 */


void FUN_006e8ec8(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_006e8b21();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



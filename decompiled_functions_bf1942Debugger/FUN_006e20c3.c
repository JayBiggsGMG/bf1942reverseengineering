/*
 * Program: BF1942_r.exe
 * Function: FUN_006e20c3
 * Entry: 006e20c3
 * Naming: address-based
 */


void FUN_006e20c3(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_006e1cde();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



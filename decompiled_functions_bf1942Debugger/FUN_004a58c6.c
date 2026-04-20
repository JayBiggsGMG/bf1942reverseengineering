/*
 * Program: BF1942_r.exe
 * Function: FUN_004a58c6
 * Entry: 004a58c6
 * Naming: address-based
 */


void FUN_004a58c6(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_004a1c97();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}



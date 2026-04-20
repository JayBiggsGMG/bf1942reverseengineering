/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ad9a5
 * Entry: 004094f3
 * Naming: address-based
 */


void thunk_FUN_004ad9a5(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  thunk_FUN_004ad596(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



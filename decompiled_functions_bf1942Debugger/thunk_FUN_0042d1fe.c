/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042d1fe
 * Entry: 00407446
 * Naming: address-based
 */


void thunk_FUN_0042d1fe(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  thunk_FUN_0042cc47(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



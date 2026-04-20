/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004abfb4
 * Entry: 0040b6a9
 * Naming: address-based
 */


void thunk_FUN_004abfb4(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  thunk_FUN_004ab920(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



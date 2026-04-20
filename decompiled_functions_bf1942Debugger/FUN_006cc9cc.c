/*
 * Program: BF1942_r.exe
 * Function: FUN_006cc9cc
 * Entry: 006cc9cc
 * Naming: address-based
 */


void FUN_006cc9cc(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  FUN_006cc6c3(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



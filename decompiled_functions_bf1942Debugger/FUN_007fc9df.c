/*
 * Program: BF1942_r.exe
 * Function: FUN_007fc9df
 * Entry: 007fc9df
 * Naming: address-based
 */


void FUN_007fc9df(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  FUN_007fc3cd(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



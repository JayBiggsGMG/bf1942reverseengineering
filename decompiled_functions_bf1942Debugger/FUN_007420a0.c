/*
 * Program: BF1942_r.exe
 * Function: FUN_007420a0
 * Entry: 007420a0
 * Naming: address-based
 */


void FUN_007420a0(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  FUN_00741d5c(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



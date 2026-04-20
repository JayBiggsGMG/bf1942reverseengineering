/*
 * Program: BF1942_r.exe
 * Function: FUN_005021f5
 * Entry: 005021f5
 * Naming: address-based
 */


void FUN_005021f5(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  FUN_0050221b(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_0061dc5f
 * Entry: 0061dc5f
 * Naming: address-based
 */


void FUN_0061dc5f(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  FUN_0061d0d5(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



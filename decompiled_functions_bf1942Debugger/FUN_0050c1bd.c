/*
 * Program: BF1942_r.exe
 * Function: FUN_0050c1bd
 * Entry: 0050c1bd
 * Naming: address-based
 */


void FUN_0050c1bd(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  FUN_0050bf24(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_006f9ceb
 * Entry: 006f9ceb
 * Naming: address-based
 */


void FUN_006f9ceb(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  FUN_006f9396(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



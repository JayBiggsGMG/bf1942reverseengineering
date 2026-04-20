/*
 * Program: BF1942_r.exe
 * Function: FUN_0064c6ab
 * Entry: 0064c6ab
 * Naming: address-based
 */


void FUN_0064c6ab(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  FUN_0064c64c(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



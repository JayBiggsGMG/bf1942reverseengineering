/*
 * Program: BF1942_r.exe
 * Function: FUN_0061e2fa
 * Entry: 0061e2fa
 * Naming: address-based
 */


void FUN_0061e2fa(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  FUN_0061d935(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



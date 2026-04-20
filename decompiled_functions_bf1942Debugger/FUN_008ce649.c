/*
 * Program: BF1942_r.exe
 * Function: FUN_008ce649
 * Entry: 008ce649
 * Naming: address-based
 */


void FUN_008ce649(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4);
  FUN_008cd9c3(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



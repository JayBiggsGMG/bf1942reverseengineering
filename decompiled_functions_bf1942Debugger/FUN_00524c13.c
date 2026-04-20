/*
 * Program: BF1942_r.exe
 * Function: FUN_00524c13
 * Entry: 00524c13
 * Naming: address-based
 */


void FUN_00524c13(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_00524824();
  piVar1 = (int *)(in_ECX + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



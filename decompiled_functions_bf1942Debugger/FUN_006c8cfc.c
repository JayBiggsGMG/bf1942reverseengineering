/*
 * Program: BF1942_r.exe
 * Function: FUN_006c8cfc
 * Entry: 006c8cfc
 * Naming: address-based
 */


void FUN_006c8cfc(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_006c8866();
  piVar1 = (int *)(in_ECX + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x35) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



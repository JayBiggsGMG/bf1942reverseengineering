/*
 * Program: BF1942_r.exe
 * Function: FUN_006cb8de
 * Entry: 006cb8de
 * Naming: address-based
 */


void FUN_006cb8de(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_006cb526();
  piVar1 = (int *)(in_ECX + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



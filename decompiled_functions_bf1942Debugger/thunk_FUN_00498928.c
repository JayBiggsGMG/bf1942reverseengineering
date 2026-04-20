/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00498928
 * Entry: 00403af3
 * Naming: address-based
 */


void thunk_FUN_00498928(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = thunk_FUN_00498888();
  piVar1 = (int *)(in_ECX + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



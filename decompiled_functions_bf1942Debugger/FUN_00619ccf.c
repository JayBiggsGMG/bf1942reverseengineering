/*
 * Program: BF1942_r.exe
 * Function: FUN_00619ccf
 * Entry: 00619ccf
 * Naming: address-based
 */


void FUN_00619ccf(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_00619114();
  piVar1 = (int *)(in_ECX + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



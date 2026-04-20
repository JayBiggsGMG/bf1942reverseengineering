/*
 * Program: BF1942_r.exe
 * Function: FUN_0047eb3a
 * Entry: 0047eb3a
 * Naming: address-based
 */


void FUN_0047eb3a(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = thunk_FUN_0047b620();
  piVar1 = (int *)(in_ECX + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x45) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



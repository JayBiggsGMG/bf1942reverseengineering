/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab6bf
 * Entry: 008ab6bf
 * Naming: address-based
 */


undefined4 FUN_008ab6bf(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  piVar2 = (int *)thunk_FUN_004202ba();
  cVar1 = (**(code **)(*piVar2 + 0x14))();
  if (cVar1 != '\0') {
    iVar3 = (**(code **)(*piVar2 + 0x10))();
    return *(undefined4 *)(iVar3 + 0x58);
  }
  return 0;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_007facc4
 * Entry: 007facc4
 * Naming: address-based
 */


undefined4 FUN_007facc4(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar2 = (int *)**(int **)(in_ECX + 8);
  piVar1 = (int *)(in_ECX + 0x10);
  *piVar1 = (int)piVar2;
  if (piVar2 != *(int **)(in_ECX + 8)) {
    do {
      iVar3 = *(int *)(*piVar1 + 0x28);
      if (iVar3 != 0) {
        FUN_007fb033();
        thunk_FUN_00494f3a(iVar3);
      }
      FUN_007f9149();
    } while (*piVar1 != *(int *)(in_ECX + 8));
  }
  FUN_007fa6ef();
  FUN_007fa75b();
  return 1;
}



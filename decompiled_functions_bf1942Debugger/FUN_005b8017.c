/*
 * Program: BF1942_r.exe
 * Function: FUN_005b8017
 * Entry: 005b8017
 * Naming: address-based
 */


int FUN_005b8017(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)thunk_FUN_00420276();
  iVar2 = (**(code **)(*piVar1 + 0x78))();
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
    if (iVar3 == 0xc4c9) break;
    iVar3 = FUN_005b8017();
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar2 = *(int *)(iVar2 + 0x54);
  }
  return iVar2;
}



/*
 * Program: BF1942_r.exe
 * Function: FUN_008341b1
 * Entry: 008341b1
 * Naming: address-based
 */


void FUN_008341b1(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_00d35164 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x74) + iVar3 * 4);
      if ((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0xc), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 8))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)DAT_00d35164);
  }
  return;
}



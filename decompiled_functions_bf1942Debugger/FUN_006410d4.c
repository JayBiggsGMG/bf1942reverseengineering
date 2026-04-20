/*
 * Program: BF1942_r.exe
 * Function: FUN_006410d4
 * Entry: 006410d4
 * Naming: address-based
 */


void FUN_006410d4(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (DAT_00c56938 != 0) {
    iVar3 = 0;
    iVar2 = DAT_00c56938;
    if (0 < in_ECX * in_ECX) {
      do {
        piVar1 = *(int **)(iVar2 + iVar3 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x14))();
          *(undefined4 *)(DAT_00c56938 + iVar3 * 4) = 0;
          iVar2 = DAT_00c56938;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < in_ECX * in_ECX);
    }
    thunk_FUN_00494f3a(iVar2);
    DAT_00c56938 = 0;
  }
  return;
}



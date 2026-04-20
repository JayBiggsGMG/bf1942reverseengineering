/*
 * Program: BF1942_r.exe
 * Function: FUN_0072d6c6
 * Entry: 0072d6c6
 * Naming: address-based
 */


void FUN_0072d6c6(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x30) + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
        *(undefined4 *)(*(int *)(in_ECX + 0x30) + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x50));
  }
  if (DAT_00c753c0 != (int *)0x0) {
    (**(code **)(*DAT_00c753c0 + 4))();
    DAT_00c753c0 = (int *)0x0;
  }
  FUN_0072d085();
  FUN_0072d024();
  FUN_0072cfc3();
  thunk_FUN_00482052();
  FUN_004e0783();
  return;
}



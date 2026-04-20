/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf14c
 * Entry: 004cf14c
 * Naming: address-based
 */


undefined1 * FUN_004cf14c(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_ECX;
  int in_EDX;
  
  iVar1 = FUN_004cf0db(in_ECX);
  if (iVar1 != 0) {
    for (piVar2 = *(int **)(iVar1 + 8); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
      if (*(int *)*piVar2 == in_EDX) {
        return (undefined1 *)(*piVar2 + 4);
      }
    }
  }
  return &DAT_00af4230;
}



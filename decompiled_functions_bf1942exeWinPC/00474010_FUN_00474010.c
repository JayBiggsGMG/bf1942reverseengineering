// Function: FUN_00474010
// Address: 00474010


void __fastcall FUN_00474010(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_00977fbc) {
    piVar2 = &DAT_00a92940;
    while (*piVar2 != param_1) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
      if (DAT_00977fbc <= iVar1) {
        return;
      }
    }
    if (&DAT_00a92940 + iVar1 * 4 != (undefined4 *)0x0) {
      piVar2 = (int *)(&DAT_00a92948)[iVar1 * 4];
      while (piVar2 != (int *)0x0) {
        FUN_00473ae0(&DAT_00a92940 + iVar1 * 4);
        *(int *)(piVar2[2] + 4) = piVar2[1];
        if (piVar2[1] != 0) {
          *(int *)(piVar2[1] + 8) = piVar2[2];
        }
        if (*(void **)(*piVar2 + 0x48) != (void *)0x0) {
          free(*(void **)(*piVar2 + 0x48));
        }
        free((void *)*piVar2);
        free(piVar2);
        piVar2 = (int *)(&DAT_00a92948)[iVar1 * 4];
      }
    }
  }
  return;
}



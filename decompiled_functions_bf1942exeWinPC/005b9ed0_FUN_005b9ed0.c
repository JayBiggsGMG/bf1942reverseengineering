// Function: FUN_005b9ed0
// Address: 005b9ed0


void __fastcall FUN_005b9ed0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_009ab958 != 0) {
    iVar3 = 0;
    iVar2 = DAT_009ab958;
    if (0 < param_1 * param_1) {
      do {
        piVar1 = *(int **)(iVar2 + iVar3 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x14))();
          *(undefined4 *)(DAT_009ab958 + iVar3 * 4) = 0;
          iVar2 = DAT_009ab958;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1 * param_1);
    }
    FUN_0045bb60(iVar2);
    DAT_009ab958 = 0;
  }
  return;
}



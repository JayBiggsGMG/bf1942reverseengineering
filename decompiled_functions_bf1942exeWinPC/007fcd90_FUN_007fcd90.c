// Function: FUN_007fcd90
// Address: 007fcd90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007fcd90(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  if (*param_1 != 0) {
    cVar2 = FUN_007fe7b0();
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(DAT_00a8fdbc + *param_1 * 4) + 0x10))(param_1[1]);
      iVar1 = DAT_00a8fdbc + *param_1 * 4;
      piVar3 = (int *)FUN_00735390(&stack0xfffffff4,iVar1);
      if (*piVar3 == DAT_00a8fdcc) {
        FUN_007fcaf0(&stack0xfffffff4,iVar1);
      }
      return;
    }
  }
  _DAT_00a8fda0 = 0;
  DAT_00a8fd98 = 0;
  return;
}



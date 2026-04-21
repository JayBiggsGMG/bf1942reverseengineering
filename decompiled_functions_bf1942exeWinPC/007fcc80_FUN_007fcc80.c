// Function: FUN_007fcc80
// Address: 007fcc80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_007fcc80(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    _DAT_00a8fda0 = iVar1;
    DAT_00a8fd98 = iVar1;
    return 0;
  }
  DAT_00a8fd98 = (**(code **)(**(int **)(DAT_00a8fdbc + iVar1 * 4) + 0x14))(param_1[1]);
  if (DAT_00a8fd98 == 0) {
    iVar1 = (**(code **)(**(int **)(DAT_00a8fdbc + *param_1 * 4) + 0x28))();
    if ((*(char *)(iVar1 + 0x1d) == '\0') && (param_1[1] != 0)) {
      uVar2 = FUN_007fc1c0();
      return uVar2;
    }
    iVar1 = (**(code **)(**(int **)(DAT_00a8fdbc + *param_1 * 4) + 0x20))();
    param_1[1] = iVar1;
    DAT_00a8fd98 = (**(code **)(**(int **)(DAT_00a8fdbc + *param_1 * 4) + 0x14))(iVar1);
    iVar1 = (**(code **)(**(int **)(DAT_00a8fdbc + *param_1 * 4) + 0x28))();
    if (*(char *)(iVar1 + 0x1d) != '\0') {
      (**(code **)(**(int **)(DAT_00a8fdbc + *param_1 * 4) + 0x10))(param_1[1]);
      iVar1 = DAT_00a8fdbc + *param_1 * 4;
      piVar3 = (int *)FUN_00735390(&stack0xfffffff4,iVar1);
      if (*piVar3 == DAT_00a8fdcc) {
        FUN_007fcaf0(&stack0xfffffff4,iVar1);
      }
    }
  }
  FUN_007fe7d0(param_1);
  return 1;
}



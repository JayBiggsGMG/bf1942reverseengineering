// Function: FUN_007210b0
// Address: 007210b0


void __fastcall FUN_007210b0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_00933510;
  DAT_00a8980c = 0;
  piVar2 = *(int **)param_1[2];
  piVar1 = param_1 + 4;
  *piVar1 = (int)piVar2;
  local_4 = param_1;
  if (piVar2 != (int *)param_1[2]) {
    do {
      iVar3 = *(int *)(*piVar1 + 0x28);
      if (iVar3 != 0) {
        FUN_00721250();
        FUN_0045bb60(iVar3);
      }
      FUN_006022e0();
    } while (*piVar1 != param_1[2]);
  }
  if (param_1[9] != 0) {
    FUN_0045bb60(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_00720df0(&local_4,*(undefined4 *)param_1[6],(undefined4 *)param_1[6]);
  FUN_0045bb60(param_1[6]);
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00720d30(&local_4,*(undefined4 *)param_1[2],(undefined4 *)param_1[2]);
  FUN_0045bb60(param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// Function: FUN_0057daf0
// Address: 0057daf0


void __fastcall FUN_0057daf0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_4;
  
  piVar2 = (int *)param_1[6];
  *param_1 = &PTR_LAB_008fe324;
  local_4 = param_1;
  if (piVar2 != (int *)param_1[7]) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_00561480(&local_4,**(undefined4 **)(iVar1 + 4),*(undefined4 **)(iVar1 + 4));
        FUN_0045bb60(*(undefined4 *)(iVar1 + 4));
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        FUN_0045bb60(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)param_1[7]);
  }
  if (param_1[6] != 0) {
    FUN_0045bb60(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_00503dd0(&local_4,*(undefined4 *)param_1[3],(undefined4 *)param_1[3]);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_008fe308;
  return;
}



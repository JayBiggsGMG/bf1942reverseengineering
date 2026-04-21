// Function: FUN_00562580
// Address: 00562580


void __fastcall FUN_00562580(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int local_4;
  
  *param_1 = &PTR_LAB_008fb3e8;
  local_4 = *(int *)param_1[3];
  if ((int *)local_4 != (int *)param_1[3]) {
    do {
      if (*(int *)(local_4 + 0x10) != 0) {
        FUN_0045bb60(*(int *)(local_4 + 0x10));
      }
      FUN_00742f70();
    } while (local_4 != param_1[3]);
  }
  piVar2 = (int *)param_1[10];
  if (piVar2 != (int *)param_1[0xb]) {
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
    } while (piVar2 != (int *)param_1[0xb]);
  }
  if (param_1[10] != 0) {
    FUN_0045bb60(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_00503dd0(&local_4,*(undefined4 *)param_1[7],(undefined4 *)param_1[7]);
  FUN_0045bb60(param_1[7]);
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_005612e0(&local_4,*(undefined4 *)param_1[3],(undefined4 *)param_1[3]);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_008fb380;
  return;
}



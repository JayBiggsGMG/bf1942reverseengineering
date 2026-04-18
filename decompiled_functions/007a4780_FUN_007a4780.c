// Function: FUN_007a4780
// Address: 007a4780


void __fastcall FUN_007a4780(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int local_4;
  
  *param_1 = &PTR_FUN_009368d8;
  local_4 = *(int *)param_1[2];
  if ((int *)local_4 != (int *)param_1[2]) {
    do {
      iVar1 = local_4;
      if (*(int **)(local_4 + 0x28) != (int *)0x0) {
        piVar2 = (int *)(**(code **)(**(int **)(local_4 + 0x28) + 0x18))();
        FUN_0045bb60(*(undefined4 *)(iVar1 + 0x28));
        (**(code **)(*piVar2 + 4))();
      }
      FUN_006022e0();
    } while (local_4 != param_1[2]);
  }
  FUN_0074f130(&local_4,*(undefined4 *)param_1[2],(undefined4 *)param_1[2]);
  FUN_0045bb60(param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_007a4950();
  return;
}



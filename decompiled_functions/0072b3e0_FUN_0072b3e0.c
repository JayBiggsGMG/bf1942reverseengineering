// Function: FUN_0072b3e0
// Address: 0072b3e0


undefined4 __fastcall FUN_0072b3e0(int param_1)

{
  int iVar1;
  int *piVar2;
  int local_4;
  
  piVar2 = (int *)**(int **)(param_1 + 8);
  local_4 = param_1;
  if (piVar2 != *(int **)(param_1 + 8)) {
    do {
      iVar1 = *(int *)((int)piVar2 + 0x28);
      if (iVar1 != 0) {
        FUN_00781300();
        FUN_0045bb60(iVar1);
      }
      piVar2 = (int *)FUN_00721470(&local_4,piVar2);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 8));
  }
  piVar2 = (int *)**(int **)(param_1 + 0x14);
  if (piVar2 != *(int **)(param_1 + 0x14)) {
    do {
      if (*(int *)((int)piVar2 + 0x28) != 0) {
        FUN_0045bb60(*(int *)((int)piVar2 + 0x28));
      }
      piVar2 = (int *)FUN_00721470(&local_4,piVar2);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 0x14));
  }
  piVar2 = (int *)**(int **)(param_1 + 0x30);
  if (piVar2 != *(int **)(param_1 + 0x30)) {
    do {
      iVar1 = *(int *)((int)piVar2 + 0x28);
      if (iVar1 != 0) {
        FUN_00735610();
        FUN_0045bb60(iVar1);
      }
      piVar2 = (int *)FUN_00721470(&local_4,piVar2);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 0x30));
  }
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))();
  }
  return 1;
}



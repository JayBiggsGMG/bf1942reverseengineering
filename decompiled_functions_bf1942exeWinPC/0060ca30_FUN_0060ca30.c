// Function: FUN_0060ca30
// Address: 0060ca30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0060ca30(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  time_t tVar4;
  undefined8 local_8;
  
  tVar4 = time(&local_8);
  if (*(int *)(param_1 + 0x118) != 0) {
    piVar1 = (int *)(param_1 + 0x120);
    if (*(int **)(param_1 + 0x120) == *(int **)(param_1 + 0x114)) {
      *piVar1 = **(int **)(param_1 + 0x114);
    }
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + 0x118) == 0) break;
      if ((int *)*piVar1 == *(int **)(param_1 + 0x114)) {
        *piVar1 = **(int **)(param_1 + 0x114);
      }
      iVar2 = *piVar1;
      if (((*(int *)(iVar2 + 0x2c) == 0) && ((float)*(int *)(iVar2 + 0x28) != _DAT_008c41ac)) &&
         (*(int *)(iVar2 + 0x28) <= (int)tVar4)) {
        FUN_0060bc70();
        FUN_00620960((int)&local_8 + 4,*piVar1);
        *piVar1 = iVar2;
      }
      else {
        FUN_0060bc70();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 10);
  }
  if (*(int *)(param_1 + 0x10c) != 0) {
    piVar1 = (int *)(param_1 + 0x11c);
    if (*(int **)(param_1 + 0x11c) == *(int **)(param_1 + 0x108)) {
      *piVar1 = **(int **)(param_1 + 0x108);
    }
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + 0x10c) == 0) {
        return 1;
      }
      if ((int *)*piVar1 == *(int **)(param_1 + 0x108)) {
        *piVar1 = **(int **)(param_1 + 0x108);
      }
      iVar2 = *piVar1;
      if (((*(int *)(iVar2 + 0x2c) == 0) && ((float)*(int *)(iVar2 + 0x28) != _DAT_008c41ac)) &&
         (*(int *)(iVar2 + 0x28) <= (int)tVar4)) {
        FUN_0060bc70();
        FUN_00620960((int)&local_8 + 4,*piVar1);
        *piVar1 = iVar2;
      }
      else {
        FUN_0060bc70();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 10);
  }
  return 1;
}



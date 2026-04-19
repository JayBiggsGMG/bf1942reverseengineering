// Function: FUN_00547810
// Address: 00547810


void __fastcall FUN_00547810(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_LAB_008f8088;
  param_1[0x1b] = &PTR_LAB_008f8078;
  (**(code **)(*DAT_0097d764 + 0xa8))(param_1);
  if (param_1[0x49] != -1) {
    puVar4 = param_1;
    FUN_00484960(param_1);
    FUN_00485960(puVar4);
  }
  for (uVar3 = 0;
      (iVar2 = param_1[0x4b], iVar2 != 0 && (uVar3 < (uint)(param_1[0x4c] - iVar2 >> 2)));
      uVar3 = uVar3 + 1) {
    piVar1 = (int *)(iVar2 + uVar3 * 4);
    if (*piVar1 != -1) {
      iVar2 = (**(code **)(*DAT_0097d764 + 0x20))(*piVar1);
      if ((iVar2 != 0) && (*(int **)(iVar2 + 0x60) != (int *)0x0)) {
        (**(code **)(**(int **)(iVar2 + 0x60) + 0xd4))();
      }
    }
  }
  FUN_00547240(&stack0xfffffff8,*(undefined4 *)param_1[0x58],(undefined4 *)param_1[0x58]);
  FUN_0045bb60(param_1[0x58]);
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  if (param_1[0x51] != 0) {
    FUN_0045bb60(param_1[0x51]);
  }
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  if (param_1[0x4b] != 0) {
    FUN_0045bb60(param_1[0x4b]);
  }
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  FUN_00536f70();
  return;
}



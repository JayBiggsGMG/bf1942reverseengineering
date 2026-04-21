// Function: FUN_007390c0
// Address: 007390c0


void __fastcall FUN_007390c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puStack_4;
  
  *param_1 = &PTR_FUN_00935d10;
  param_1[1] = &PTR_LAB_00935cb0;
  iVar4 = 1;
  puStack_4 = param_1;
  iVar2 = (**(code **)(*DAT_00a89778 + 0x38))();
  if (1 < iVar2 + 1) {
    piVar5 = param_1 + 0x2e;
    do {
      if (*piVar5 != 0) {
        FUN_0045bb60(*piVar5);
        *piVar5 = 0;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
      iVar2 = (**(code **)(*DAT_00a89778 + 0x38))();
    } while (iVar4 < iVar2 + 1);
  }
  FUN_0045bb60(param_1[0x33]);
  if ((undefined4 *)param_1[0x34] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x34])(1);
  }
  if ((undefined4 *)param_1[0x36] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x36])(1);
  }
  if ((undefined4 *)param_1[0x39] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x39])(1);
  }
  if ((undefined4 *)param_1[0x35] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x35])(1);
  }
  FUN_00736710(&puStack_4,*(undefined4 *)param_1[0x3f],(undefined4 *)param_1[0x3f]);
  FUN_0045bb60(param_1[0x3f]);
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  puVar1 = (undefined4 *)param_1[0x3c];
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar1;
  }
  FUN_0078ffe0(&puStack_4,uVar3,puVar1);
  FUN_0045bb60(param_1[0x3c]);
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  puVar1 = (undefined4 *)param_1[0x21];
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar1;
  }
  FUN_0078ffe0(&puStack_4,uVar3,puVar1);
  FUN_0045bb60(param_1[0x21]);
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  if (param_1[0x1d] != 0) {
    FUN_0045bb60(param_1[0x1d]);
  }
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  if (param_1[0x19] != 0) {
    FUN_0045bb60(param_1[0x19]);
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if (param_1[0x15] != 0) {
    FUN_0045bb60(param_1[0x15]);
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (param_1[0x11] != 0) {
    FUN_0045bb60(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  FUN_006ee700();
  FUN_0074f5b0();
  return;
}



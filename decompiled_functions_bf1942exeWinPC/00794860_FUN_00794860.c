// Function: FUN_00794860
// Address: 00794860


void __fastcall FUN_00794860(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puStack_4;
  
  *param_1 = &PTR_LAB_009391c0;
  puStack_4 = param_1;
  cVar3 = (**(code **)(*DAT_00a89778 + 0x6c))();
  if (cVar3 != '\0') {
    for (uVar5 = 0;
        (param_1[0xf] != 0 && (uVar5 < (uint)((int)(param_1[0x10] - param_1[0xf]) >> 2)));
        uVar5 = uVar5 + 1) {
      FUN_007be240();
    }
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    FUN_00781030();
    FUN_0045bb60(iVar1);
  }
  FUN_0048a870(&puStack_4,*(undefined4 *)param_1[0x9b],(undefined4 *)param_1[0x9b]);
  FUN_0045bb60(param_1[0x9b]);
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  puVar2 = (undefined4 *)param_1[0x92];
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar2;
  }
  FUN_0078ffe0(&puStack_4,uVar4,puVar2);
  FUN_0045bb60(param_1[0x92]);
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  puVar2 = (undefined4 *)param_1[0x8f];
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar2;
  }
  FUN_0078ffe0(&puStack_4,uVar4,puVar2);
  FUN_0045bb60(param_1[0x8f]);
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  FUN_0048a870(&puStack_4,*(undefined4 *)param_1[0x8c],(undefined4 *)param_1[0x8c]);
  FUN_0045bb60(param_1[0x8c]);
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  FUN_0048a870(&puStack_4,*(undefined4 *)param_1[0x89],(undefined4 *)param_1[0x89]);
  FUN_0045bb60(param_1[0x89]);
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  if (param_1[0x4b] != 0) {
    FUN_0045bb60(param_1[0x4b]);
  }
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  puVar2 = (undefined4 *)param_1[0x48];
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar2;
  }
  FUN_0078ffe0(&puStack_4,uVar4,puVar2);
  FUN_0045bb60(param_1[0x48]);
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  puVar2 = (undefined4 *)param_1[0x45];
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar2;
  }
  FUN_0078ffe0(&puStack_4,uVar4,puVar2);
  FUN_0045bb60(param_1[0x45]);
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  puVar2 = (undefined4 *)param_1[0x42];
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar2;
  }
  FUN_0078ffe0(&puStack_4,uVar4,puVar2);
  FUN_0045bb60(param_1[0x42]);
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  FUN_005aa760(&puStack_4,*(undefined4 *)param_1[0x3f],(undefined4 *)param_1[0x3f]);
  FUN_0045bb60(param_1[0x3f]);
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  FUN_005aa760(&puStack_4,*(undefined4 *)param_1[0x3c],(undefined4 *)param_1[0x3c]);
  FUN_0045bb60(param_1[0x3c]);
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  if (param_1[0x29] != 0) {
    FUN_0045bb60(param_1[0x29]);
  }
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  FUN_005aa760(&puStack_4,*(undefined4 *)param_1[0x26],(undefined4 *)param_1[0x26]);
  FUN_0045bb60(param_1[0x26]);
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  if (param_1[0x22] != 0) {
    FUN_0045bb60(param_1[0x22]);
  }
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  if (param_1[0x1e] != 0) {
    FUN_0045bb60(param_1[0x1e]);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  puVar2 = (undefined4 *)param_1[0x1b];
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar2;
  }
  FUN_0078ffe0(&puStack_4,uVar4,puVar2);
  FUN_0045bb60(param_1[0x1b]);
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  if (param_1[0x17] != 0) {
    FUN_0045bb60(param_1[0x17]);
  }
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  FUN_005aa760(&puStack_4,*(undefined4 *)param_1[0x14],(undefined4 *)param_1[0x14]);
  FUN_0045bb60(param_1[0x14]);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  if (param_1[0xf] != 0) {
    FUN_0045bb60(param_1[0xf]);
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}



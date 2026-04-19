// Function: FUN_005063d0
// Address: 005063d0


void __fastcall FUN_005063d0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puStack_8;
  undefined1 auStack_4 [4];
  
  *param_1 = &PTR_LAB_008eb6f0;
  FUN_005046f0();
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if (param_1[0x5d] != 0) {
    FUN_0045bb60(param_1[0x5d]);
  }
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  puVar2 = (undefined4 *)param_1[0x5a];
  if (puVar2 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar2;
  }
  FUN_0078ffe0(&puStack_8,uVar1,puVar2);
  FUN_0045bb60(param_1[0x5a]);
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  puVar2 = (undefined4 *)param_1[0x56];
  if (puVar2 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar2;
  }
  FUN_0078ffe0(&puStack_8,uVar1,puVar2);
  FUN_0045bb60(param_1[0x56]);
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  FUN_004ad210(&puStack_8,*(undefined4 *)param_1[0x53],(undefined4 *)param_1[0x53]);
  FUN_0045bb60(param_1[0x53]);
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  FUN_004ad210(&puStack_8,*(undefined4 *)param_1[0x50],(undefined4 *)param_1[0x50]);
  FUN_0045bb60(param_1[0x50]);
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  FUN_004ad210(&puStack_8,*(undefined4 *)param_1[0x4d],(undefined4 *)param_1[0x4d]);
  FUN_0045bb60(param_1[0x4d]);
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  FUN_004ad210(&puStack_8,*(undefined4 *)param_1[0x4a],(undefined4 *)param_1[0x4a]);
  FUN_0045bb60(param_1[0x4a]);
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  if (param_1[0x46] != 0) {
    FUN_0045bb60(param_1[0x46]);
  }
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  if (param_1[0x42] != 0) {
    FUN_0045bb60(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  if (param_1[0x3c] != 0) {
    FUN_0045bb60(param_1[0x3c]);
  }
  puStack_8 = param_1 + 8;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  iVar3 = 2;
  puVar2 = param_1 + 0x3b;
  do {
    if (puVar2[-4] != 0) {
      FUN_0045bb60(puVar2[-4]);
    }
    iVar3 = iVar3 + -1;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar2 = puVar2 + -4;
  } while (iVar3 != 0);
  FUN_00503dd0(auStack_4,*(undefined4 *)param_1[0x2f],(undefined4 *)param_1[0x2f]);
  FUN_0045bb60(param_1[0x2f]);
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  FUN_00503dd0(auStack_4,*(undefined4 *)param_1[0x2c],(undefined4 *)param_1[0x2c]);
  FUN_0045bb60(param_1[0x2c]);
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  FUN_004ad210(auStack_4,*(undefined4 *)param_1[0x29],(undefined4 *)param_1[0x29]);
  FUN_0045bb60(param_1[0x29]);
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  if (param_1[0x24] != 0) {
    FUN_0045bb60(param_1[0x24]);
  }
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  if (param_1[0x20] != 0) {
    FUN_0045bb60(param_1[0x20]);
  }
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  FUN_004ad210(auStack_4,*(undefined4 *)param_1[0x1d],(undefined4 *)param_1[0x1d]);
  FUN_0045bb60(param_1[0x1d]);
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  FUN_004ad210(auStack_4,*(undefined4 *)param_1[0x1a],(undefined4 *)param_1[0x1a]);
  FUN_0045bb60(param_1[0x1a]);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  FUN_004ad210(auStack_4,*(undefined4 *)param_1[0x17],(undefined4 *)param_1[0x17]);
  FUN_0045bb60(param_1[0x17]);
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  FUN_004ad210(auStack_4,*(undefined4 *)param_1[0x14],(undefined4 *)param_1[0x14]);
  FUN_0045bb60(param_1[0x14]);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_004ad210(auStack_4,*(undefined4 *)param_1[0x11],(undefined4 *)param_1[0x11]);
  FUN_0045bb60(param_1[0x11]);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  if (param_1[0xd] != 0) {
    FUN_0045bb60(param_1[0xd]);
  }
  puVar2 = puStack_8;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_0056d840();
  FUN_0045bb60(*puVar2);
  return;
}



// Function: FUN_00740fe0
// Address: 00740fe0


undefined4 * __thiscall FUN_00740fe0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 local_4;
  
  *param_1 = &PTR_FUN_009361f8;
  puVar2 = param_1 + 5;
  iVar4 = 2;
  do {
    *(undefined1 *)puVar2 = (undefined1)param_2;
    puVar1 = (undefined4 *)FUN_0045baf0(0x14);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    if (puVar1 + 1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
    }
    if (puVar1 + 2 != (undefined4 *)0x0) {
      puVar1[2] = 0;
    }
    *(undefined1 *)(puVar1 + 4) = 1;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    puVar2[1] = puVar1;
    *(undefined1 *)((int)puVar1 + 0x11) = 1;
    *(undefined4 *)(puVar2[1] + 4) = puVar2[1];
    *(undefined4 *)puVar2[1] = puVar2[1];
    *(undefined4 *)(puVar2[1] + 8) = puVar2[1];
    puVar2[2] = 0;
    puVar2 = puVar2 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = param_1 + 0xb;
  iVar4 = 2;
  do {
    *(undefined1 *)puVar2 = (undefined1)param_2;
    puVar1 = (undefined4 *)FUN_0045baf0(0x14);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    if (puVar1 + 1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
    }
    if (puVar1 + 2 != (undefined4 *)0x0) {
      puVar1[2] = 0;
    }
    *(undefined1 *)(puVar1 + 4) = 1;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    puVar2[1] = puVar1;
    *(undefined1 *)((int)puVar1 + 0x11) = 1;
    *(undefined4 *)(puVar2[1] + 4) = puVar2[1];
    *(undefined4 *)puVar2[1] = puVar2[1];
    *(undefined4 *)(puVar2[1] + 8) = puVar2[1];
    puVar2[2] = 0;
    puVar2 = puVar2 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = param_1 + 0x11;
  iVar4 = 2;
  do {
    *(undefined1 *)puVar2 = (undefined1)param_2;
    puVar1 = (undefined4 *)FUN_0045baf0(0x14);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    if (puVar1 + 1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
    }
    if (puVar1 + 2 != (undefined4 *)0x0) {
      puVar1[2] = 0;
    }
    *(undefined1 *)(puVar1 + 4) = 1;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    puVar2[1] = puVar1;
    *(undefined1 *)((int)puVar1 + 0x11) = 1;
    *(undefined4 *)(puVar2[1] + 4) = puVar2[1];
    *(undefined4 *)puVar2[1] = puVar2[1];
    *(undefined4 *)(puVar2[1] + 8) = puVar2[1];
    puVar2[2] = 0;
    puVar2 = puVar2 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = param_1 + 0x17;
  iVar4 = 2;
  do {
    *(undefined1 *)puVar2 = (undefined1)param_2;
    puVar1 = (undefined4 *)FUN_0045baf0(0x14);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    if (puVar1 + 1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
    }
    if (puVar1 + 2 != (undefined4 *)0x0) {
      puVar1[2] = 0;
    }
    *(undefined1 *)(puVar1 + 4) = 1;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    puVar2[1] = puVar1;
    *(undefined1 *)((int)puVar1 + 0x11) = 1;
    *(undefined4 *)(puVar2[1] + 4) = puVar2[1];
    *(undefined4 *)puVar2[1] = puVar2[1];
    *(undefined4 *)(puVar2[1] + 8) = puVar2[1];
    puVar2[2] = 0;
    puVar2 = puVar2 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = param_1 + 0x21;
  iVar4 = 2;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  param_1[0x3c] = 0xffffffff;
  param_1[0x3e] = 0xffffffff;
  param_1[0x25] = param_2;
  param_1[0x3d] = 0;
  FUN_00735490(&param_2,&param_2);
  local_c[0] = (undefined1)param_2;
  local_8 = (undefined4 *)FUN_0045baf0(0x14);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0;
  }
  if (local_8 + 1 != (undefined4 *)0x0) {
    local_8[1] = 0;
  }
  if (local_8 + 2 != (undefined4 *)0x0) {
    local_8[2] = 0;
  }
  *(undefined1 *)(local_8 + 4) = 1;
  *(undefined1 *)((int)local_8 + 0x11) = 0;
  *(undefined1 *)((int)local_8 + 0x11) = 1;
  local_8[1] = local_8;
  *local_8 = local_8;
  local_8[2] = local_8;
  local_4 = 0;
  if (param_1 + 5 != (undefined4 *)local_c) {
    FUN_005aa760(local_10,*(undefined4 *)param_1[6],(undefined4 *)param_1[6]);
    *(undefined1 *)(param_1 + 5) = local_c[0];
    FUN_00740d10(local_c);
  }
  if (param_1 + 8 != (undefined4 *)local_c) {
    FUN_005aa760(local_10,*(undefined4 *)param_1[9],(undefined4 *)param_1[9]);
    *(undefined1 *)(param_1 + 8) = local_c[0];
    FUN_00740d10(local_c);
  }
  if (param_1 + 0xb != (undefined4 *)local_c) {
    FUN_005aa760(local_10,*(undefined4 *)param_1[0xc],(undefined4 *)param_1[0xc]);
    *(undefined1 *)(param_1 + 0xb) = local_c[0];
    FUN_00740d10(local_c);
  }
  if (param_1 + 0xe != (undefined4 *)local_c) {
    FUN_005aa760(local_10,*(undefined4 *)param_1[0xf],(undefined4 *)param_1[0xf]);
    *(undefined1 *)(param_1 + 0xe) = local_c[0];
    FUN_00740d10(local_c);
  }
  if (param_1 + 0x11 != (undefined4 *)local_c) {
    FUN_005aa760(local_10,*(undefined4 *)param_1[0x12],(undefined4 *)param_1[0x12]);
    *(undefined1 *)(param_1 + 0x11) = local_c[0];
    FUN_00740d10(local_c);
  }
  if (param_1 + 0x14 != (undefined4 *)local_c) {
    FUN_005aa760(local_10,*(undefined4 *)param_1[0x15],(undefined4 *)param_1[0x15]);
    *(undefined1 *)(param_1 + 0x14) = local_c[0];
    FUN_00740d10(local_c);
  }
  if (param_1 + 0x17 != (undefined4 *)local_c) {
    FUN_005aa760(local_10,*(undefined4 *)param_1[0x18],(undefined4 *)param_1[0x18]);
    *(undefined1 *)(param_1 + 0x17) = local_c[0];
    FUN_00740d10(local_c);
  }
  if (param_1 + 0x1a != (undefined4 *)local_c) {
    FUN_005aa760(local_10,*(undefined4 *)param_1[0x1b],(undefined4 *)param_1[0x1b]);
    *(undefined1 *)(param_1 + 0x1a) = local_c[0];
    FUN_00740d10(local_c);
  }
  iVar4 = FUN_0045baf0(0x38);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_007a2560();
  }
  param_1[1] = uVar3;
  iVar4 = FUN_0045baf0(0x38);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_007a2560();
  }
  param_1[2] = uVar3;
  iVar4 = FUN_0045baf0(0x38);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_007a2560();
  }
  param_1[3] = uVar3;
  iVar4 = FUN_0045baf0(0x38);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_007a2560();
  }
  param_1[4] = uVar3;
  param_1[0x2a] = param_2;
  param_1[0x28] = param_2;
  param_1[0x29] = param_2;
  param_1[0x2b] = param_2;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x1d] = 2;
  param_1[0x1e] = 2;
  param_1[0x1f] = 2;
  param_1[0x20] = 2;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 1;
  *(undefined1 *)((int)param_1 + 0xe9) = 1;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  FUN_005aa760(&param_2,*local_8,local_8);
  FUN_0045bb60(local_8);
  return param_1;
}



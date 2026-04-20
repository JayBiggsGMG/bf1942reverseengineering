/*
 * Program: BF1942_r.exe
 * Function: FUN_006175be
 * Entry: 006175be
 * Naming: address-based
 */


undefined4 FUN_006175be(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 auStack_10c [26];
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  undefined4 local_80;
  byte local_7a;
  uint local_78;
  uint local_74;
  uint local_6c;
  uint local_68;
  
  puStack_90 = (undefined4 *)param_1;
  puStack_94 = &local_80;
  uStack_98 = 0x6175d5;
  cVar1 = FUN_00616e2f();
  if (cVar1 == '\0') {
    return 0;
  }
  puStack_90 = &param_1;
  puVar8 = &local_80;
  puVar9 = auStack_10c;
  for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  cVar1 = FUN_00616e8c();
  if (cVar1 == '\0') {
    return 0;
  }
  puStack_90 = (undefined4 *)0x617608;
  uVar2 = (**(code **)(*DAT_00c549c8 + 0x48))();
  iStack_a0 = param_1;
  if ((((param_1 == 0xc) || (param_1 == 0xd)) || (param_1 == 0xe)) ||
     ((param_1 == 0xf || (param_1 == 0x10)))) {
    uVar6 = 0;
    uVar7 = local_74;
    while ((uVar7 != 4 && (local_78 >> ((byte)uVar6 & 0x1f) != 4))) {
      uVar6 = uVar6 + 1;
      uVar7 = local_74 >> ((byte)uVar6 & 0x1f);
    }
    if (uVar6 < uVar2) goto LAB_00617649;
  }
  uVar6 = uVar2;
LAB_00617649:
  if (local_68 <= uVar6) {
    uVar6 = local_68 - 1;
  }
  if (local_74 < 0x41) {
    uVar6 = 0;
  }
  local_68 = local_68 - uVar6;
  bVar4 = (byte)uVar6;
  if (((local_7a & 0x80) == 0) || (local_6c == 0)) {
    local_74 = local_74 >> (bVar4 & 0x1f);
    local_78 = local_78 >> (bVar4 & 0x1f);
    if (local_74 == 0) {
      local_74 = 1;
    }
    if (local_78 == 0) {
      local_78 = 1;
    }
    puStack_90 = (undefined4 *)0x18;
    puStack_94 = (undefined4 *)0x6176cb;
    iVar5 = thunk_FUN_00494e6c();
    if (iVar5 != 0) {
      puStack_90 = (undefined4 *)local_78;
      puStack_94 = (undefined4 *)local_74;
      uStack_98 = local_68;
      iStack_9c = iStack_a0;
      iStack_a0 = 0x6176e1;
      uVar3 = FUN_006ca4a4();
      return uVar3;
    }
  }
  else {
    local_74 = local_74 >> (bVar4 & 0x1f);
    local_78 = local_78 >> (bVar4 & 0x1f);
    local_6c = local_6c >> (bVar4 & 0x1f);
    if (local_74 == 0) {
      local_74 = 1;
    }
    if (local_78 == 0) {
      local_78 = 1;
    }
    if (local_6c == 0) {
      local_6c = 1;
    }
    puStack_90 = (undefined4 *)0x1c;
    puStack_94 = (undefined4 *)0x617693;
    iVar5 = thunk_FUN_00494e6c();
    if (iVar5 != 0) {
      puStack_90 = (undefined4 *)local_6c;
      puStack_94 = (undefined4 *)local_78;
      uStack_98 = local_74;
      iStack_9c = local_68;
      uStack_a4 = 0x6176ac;
      uVar3 = FUN_006ca3ab();
      return uVar3;
    }
  }
  return 0;
}



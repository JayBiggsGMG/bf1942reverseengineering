// Function: FUN_0065b8f0
// Address: 0065b8f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0065b8f0(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  undefined1 local_8c [4];
  int local_88;
  undefined4 *local_84;
  int local_80;
  int local_7c;
  uint local_78;
  float local_74;
  float local_70;
  float local_6c;
  float *local_68;
  int local_64;
  int *local_60;
  int local_5c;
  undefined1 local_58 [4];
  int local_54;
  undefined4 *local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  puVar8 = (undefined4 *)0x0;
  local_54 = 0;
  local_50 = (undefined4 *)0x0;
  local_4c = 0;
  local_88 = 0;
  local_84 = (undefined4 *)0x0;
  local_80 = 0;
  if ((*(int *)(param_1 + 0x80) == 0) ||
     (*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 4 == 0)) {
    return;
  }
  local_64 = 0;
  local_7c = 0;
  local_68 = (float *)param_1;
  for (local_78 = 0;
      (pfVar3 = local_68, *(int *)((int)local_68 + 0x80) != 0 &&
      (local_78 < (uint)(*(int *)((int)local_68 + 0x84) - *(int *)((int)local_68 + 0x80) >> 4)));
      local_78 = local_78 + 1) {
    local_5c = *(int *)((int)local_68 + 0x80);
    local_60 = (int *)(local_7c + 4 + local_5c);
    iVar7 = 0;
    for (local_90 = 0;
        (iVar5 = *local_60, iVar5 != 0 &&
        (local_90 < (uint)((*(int *)(local_7c + 8 + local_5c) - iVar5) / 0xc)));
        local_90 = local_90 + 1) {
      local_44 = *(undefined4 *)(iVar7 + 4 + iVar5);
      local_48 = *(undefined4 *)(iVar7 + iVar5);
      local_40 = ((undefined4 *)(iVar7 + iVar5))[2];
      local_3c = CONCAT22(local_3c._2_2_,(undefined2)local_78);
      if ((local_88 == 0) ||
         ((uint)(local_80 - local_88 >> 4) <= (uint)((int)puVar8 - local_88 >> 4))) {
        FUN_004fdf10(puVar8,1,&local_48);
      }
      else {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = local_48;
          puVar8[1] = local_44;
          puVar8[2] = local_40;
          puVar8[3] = local_3c;
        }
        local_84 = puVar8 + 4;
      }
      iVar7 = iVar7 + 0xc;
      puVar8 = local_84;
    }
    local_90 = 2;
    iVar7 = local_5c;
    while( true ) {
      iVar5 = *local_60;
      if (iVar5 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (*(int *)(local_7c + 8 + iVar7) - iVar5) / 0xc;
      }
      if (iVar6 - 1U <= local_90 - 1) break;
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0;
      local_10 = local_64;
      local_c = local_64 + -1 + local_90;
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (*(int *)(local_7c + 8 + iVar7) - iVar5) / 0xc;
      }
      local_8 = local_90 % uVar4 + local_64;
      local_4 = local_78;
      if ((local_54 == 0) ||
         ((uint)(local_4c - local_54 >> 5) <= (uint)((int)local_50 - local_54 >> 5))) {
        FUN_00550070(local_50,1,local_20);
        local_90 = local_90 + 1;
        puVar8 = local_84;
      }
      else {
        if (local_50 != (undefined4 *)0x0) {
          puVar9 = local_20;
          puVar10 = local_50;
          for (iVar5 = 8; puVar8 = local_84, iVar7 = local_5c, iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
        }
        local_50 = local_50 + 8;
        local_90 = local_90 + 1;
      }
    }
    if (local_88 == 0) {
      local_64 = local_88;
    }
    else {
      local_64 = (int)puVar8 - local_88 >> 4;
    }
    local_7c = local_7c + 0x10;
  }
  FUN_00607a00(local_8c,local_58);
  local_74 = *(float *)((int)pfVar3 + 100) - *(float *)((int)pfVar3 + 0x58);
  iVar7 = (int)pfVar3 + 100;
  iVar5 = (int)pfVar3 + 0x58;
  local_70 = *(float *)((int)pfVar3 + 0x68) - *(float *)((int)pfVar3 + 0x5c);
  local_6c = *(float *)((int)pfVar3 + 0x6c) - *(float *)((int)pfVar3 + 0x60);
  local_9c = 0;
  local_98 = 0x3f800000;
  local_94 = 0;
  FUN_006082b0(local_8c,iVar5,iVar7,&local_9c);
  local_9c = 0;
  local_98 = 0x3f800000;
  local_94 = 0;
  FUN_006082b0(local_8c,iVar5,iVar7,&local_9c);
  if (_DAT_008c3e80 < local_70) {
    local_9c = 0;
    local_98 = 0x3f800000;
    local_94 = 0;
    FUN_006082b0(local_8c,iVar5,iVar7,&local_9c);
    local_9c = 0;
    local_98 = 0x3f800000;
    local_94 = 0;
    FUN_006082b0(local_8c,iVar5,iVar7,&local_9c);
  }
  local_9c = 0;
  local_98 = 0;
  local_94 = 0x3f800000;
  FUN_006082b0(local_8c,iVar5,iVar7,&local_9c);
  local_9c = 0x3f800000;
  local_98 = 0;
  local_94 = 0;
  FUN_006082b0(local_8c,iVar5,iVar7,&local_9c);
  local_9c = 0;
  local_98 = 0;
  local_94 = 0x3f800000;
  FUN_006082b0(local_8c,iVar5,iVar7,&local_9c);
  local_9c = 0x3f800000;
  local_98 = 0;
  local_94 = 0;
  FUN_006082b0(local_8c,iVar5,iVar7,&local_9c);
  local_9c = 0;
  local_98 = 0;
  local_94 = 0x3f800000;
  FUN_006082b0(local_8c,iVar5,iVar7,&local_9c);
  local_9c = 0x3f800000;
  local_98 = 0;
  local_94 = 0;
  FUN_006082b0(local_8c,iVar5,iVar7,&local_9c);
  pfVar3 = (float *)FUN_0040caf0(2);
  local_68 = (float *)FUN_0040caf0(0);
  do {
    fVar2 = _DAT_008c3e80;
    fVar1 = *pfVar3;
    if (_DAT_008c3e80 < fVar1) {
      local_9c = 0;
      local_98 = 0;
      local_94 = 0x3f800000;
      FUN_006082b0(local_8c,iVar5,iVar7,&local_9c);
      local_2c = 0;
      local_28 = 0;
      local_24 = 0x3f800000;
      FUN_006082b0(local_8c,iVar5,iVar7,&local_2c);
    }
    if (*local_68 <= _DAT_008c3e80) {
      if (fVar1 <= fVar2) {
        if (local_88 != 0) {
          FUN_0045bb60(local_88);
        }
        local_88 = 0;
        local_84 = (undefined4 *)0x0;
        local_80 = 0;
        if (local_54 == 0) {
          return;
        }
        FUN_0045bb60(local_54);
        return;
      }
    }
    else {
      local_38 = 0x3f800000;
      local_34 = 0;
      local_30 = 0;
      FUN_006082b0(local_8c,iVar5,iVar7,&local_38);
      local_48 = 0x3f800000;
      local_44 = 0;
      local_40 = 0;
      FUN_006082b0(local_8c,iVar5,iVar7,&local_48);
    }
    local_74 = local_74 - _DAT_008c3e80;
    local_70 = local_70 - _DAT_008c3e80;
    local_6c = local_6c - _DAT_008c3e80;
  } while( true );
}



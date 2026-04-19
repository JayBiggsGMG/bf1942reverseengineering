// Function: FUN_007c1710
// Address: 007c1710


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __fastcall FUN_007c1710(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int *piVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  uint local_68;
  float local_64;
  undefined1 *local_60;
  float *local_5c;
  int local_58;
  float local_54;
  uint local_50;
  undefined1 local_4c [12];
  undefined4 *local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  int local_18;
  uint local_14;
  float local_10;
  uint local_c;
  
  iVar11 = *(int *)(param_1 + 4);
  local_68 = 0;
  local_64 = 0.0;
  local_5c = (float *)(-8 - iVar11);
  pfVar12 = (float *)(iVar11 + 0x14);
  for (uVar10 = 1; (iVar11 != 0 && (uVar10 < (uint)((*(int *)(param_1 + 8) - iVar11) / 0xc)));
      uVar10 = uVar10 + 1) {
    if ((*pfVar12 < *(float *)((int)local_64 + 8U + iVar11)) ||
       ((*pfVar12 == *(float *)((int)local_64 + 8U + iVar11) &&
        (*(float *)((int)local_64 + iVar11) < pfVar12[-2])))) {
      local_64 = (float)((int)local_5c + (int)pfVar12);
      local_68 = uVar10;
    }
    pfVar12 = pfVar12 + 3;
  }
  pfVar12 = (float *)(iVar11 + local_68 * 0xc);
  local_58 = param_1;
  local_40 = (undefined4 *)FUN_0045baf0(0x18);
  if (local_40 != (undefined4 *)0x0) {
    *local_40 = 0;
  }
  if (local_40 + 1 != (undefined4 *)0x0) {
    local_40[1] = 0;
  }
  if (local_40 + 2 != (undefined4 *)0x0) {
    local_40[2] = 0;
  }
  *(undefined1 *)(local_40 + 5) = 1;
  *(undefined1 *)((int)local_40 + 0x15) = 0;
  *(undefined1 *)((int)local_40 + 0x15) = 1;
  local_40[1] = local_40;
  *local_40 = local_40;
  local_40[2] = local_40;
  local_3c = 0;
  iVar11 = 0;
  for (uVar10 = 0;
      (iVar3 = *(int *)(param_1 + 4), iVar3 != 0 &&
      (uVar10 < (uint)((*(int *)(param_1 + 8) - iVar3) / 0xc))); uVar10 = uVar10 + 1) {
    if (uVar10 != local_68) {
      local_38 = *(float *)(iVar3 + iVar11) - *pfVar12;
      local_34 = *(float *)(iVar3 + 4 + iVar11) - pfVar12[1];
      local_30 = *(float *)(iVar3 + 8 + iVar11) - pfVar12[2];
      local_2c = local_38;
      local_28 = local_34;
      local_24 = local_30;
      puVar6 = (undefined4 *)FUN_0040caf0(2);
      local_5c = (float *)*puVar6;
      pfVar7 = (float *)FUN_0040caf0(0);
      local_64 = (float)local_5c * (float)local_5c + *pfVar7 * *pfVar7;
      if (_DAT_008d5bc4 <= local_64) {
        local_54 = *pfVar7 / SQRT(local_64);
        local_50 = uVar10;
        piVar8 = (int *)FUN_007bfe00(local_4c,&local_54);
        if (((char)piVar8[1] == '\0') &&
           (iVar3 = *(int *)(*piVar8 + 0x10),
           fVar9 = *(float *)(*(int *)(param_1 + 4) + iVar3 * 0xc) - *pfVar12,
           fVar1 = *(float *)(*(int *)(param_1 + 4) + iVar3 * 0xc + 8) - pfVar12[2],
           fVar1 * fVar1 + fVar9 * fVar9 < local_64)) {
          *(uint *)(*piVar8 + 0x10) = uVar10;
        }
      }
    }
    iVar11 = iVar11 + 0xc;
  }
  puVar6 = (undefined4 *)*local_40;
  if (puVar6 == local_40) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0045bb60(*(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0.0;
    local_c = 0;
    FUN_0065b7d0(&local_68);
    FUN_0065b7d0(puVar6 + 4);
    if (*(char *)((int)puVar6 + 0x15) == '\0') {
      puVar4 = (undefined4 *)puVar6[2];
      if (*(char *)((int)puVar4 + 0x15) == '\0') {
        cVar2 = *(char *)((int)*puVar4 + 0x15);
        puVar6 = puVar4;
        puVar4 = (undefined4 *)*puVar4;
        while (cVar2 == '\0') {
          cVar2 = *(char *)((int)*puVar4 + 0x15);
          puVar6 = puVar4;
          puVar4 = (undefined4 *)*puVar4;
        }
      }
      else {
        cVar2 = *(char *)((int)puVar6[1] + 0x15);
        puVar4 = puVar6;
        puVar6 = (undefined4 *)puVar6[1];
        while ((cVar2 == '\0' && (puVar4 == (undefined4 *)puVar6[2]))) {
          cVar2 = *(char *)((int)puVar6[1] + 0x15);
          puVar4 = puVar6;
          puVar6 = (undefined4 *)puVar6[1];
        }
      }
    }
    fVar9 = local_10;
    if (puVar6 != local_40) {
      do {
        if (local_c < 2) break;
        uVar10 = (int)((int)fVar9 + ((int)fVar9 >> 0x1f & 3U)) >> 2;
        iVar11 = uVar10 * -4;
        if (local_14 <= uVar10) {
          uVar10 = uVar10 - local_14;
        }
        iVar3 = *(int *)(param_1 + 4);
        local_5c = (float *)(iVar3 + *(int *)(*(int *)(local_18 + uVar10 * 4) +
                                             ((int)fVar9 + iVar11) * 4) * 0xc);
        local_60 = local_1c;
        fVar1 = (float)((int)fVar9 + 1);
        uVar10 = (int)((int)fVar1 + ((int)fVar1 >> 0x1f & 3U)) >> 2;
        iVar11 = uVar10 * -4;
        if (local_14 <= uVar10) {
          uVar10 = uVar10 - local_14;
        }
        pfVar12 = (float *)(iVar3 + *(int *)(*(int *)(local_18 + uVar10 * 4) +
                                            ((int)fVar1 + iVar11) * 4) * 0xc);
        local_64 = fVar9;
        if ((*local_5c - *pfVar12) * (*(float *)(iVar3 + 8 + puVar6[4] * 0xc) - pfVar12[2]) -
            (*(float *)(iVar3 + puVar6[4] * 0xc) - *pfVar12) * (local_5c[2] - pfVar12[2]) <=
            _DAT_008c41ac) {
          if (local_c != 0) {
            local_10 = fVar1;
            if (local_14 * 4 < (uint)fVar1 || local_14 * 4 - (int)fVar1 == 0) {
              local_10 = 0.0;
            }
            local_c = local_c - 1;
            fVar9 = local_10;
            if (local_c == 0) {
              local_10 = 0.0;
              fVar9 = 0.0;
            }
          }
        }
        else {
          FUN_0065b7d0(puVar6 + 4);
          fVar9 = local_10;
          if (*(char *)((int)puVar6 + 0x15) == '\0') {
            puVar4 = (undefined4 *)puVar6[2];
            if (*(char *)((int)puVar4 + 0x15) == '\0') {
              cVar2 = *(char *)((int)*puVar4 + 0x15);
              puVar6 = puVar4;
              puVar4 = (undefined4 *)*puVar4;
              while (cVar2 == '\0') {
                cVar2 = *(char *)((int)*puVar4 + 0x15);
                puVar6 = puVar4;
                puVar4 = (undefined4 *)*puVar4;
              }
            }
            else {
              cVar2 = *(char *)((int)puVar6[1] + 0x15);
              puVar5 = (undefined4 *)puVar6[1];
              puVar4 = puVar6;
              while ((puVar6 = puVar5, cVar2 == '\0' && (puVar4 == (undefined4 *)puVar6[2]))) {
                cVar2 = *(char *)((int)puVar6[1] + 0x15);
                puVar5 = (undefined4 *)puVar6[1];
                puVar4 = puVar6;
              }
            }
          }
        }
        param_1 = local_58;
      } while (puVar6 != local_40);
    }
    local_28 = 0.0;
    local_24 = 0.0;
    local_20 = 0;
    if (local_c != 0) {
      do {
        uVar10 = (int)((int)fVar9 + ((int)fVar9 >> 0x1f & 3U)) >> 2;
        iVar11 = uVar10 * -4;
        if (local_14 <= uVar10) {
          uVar10 = uVar10 - local_14;
        }
        FUN_004f1550(*(int *)(param_1 + 4) +
                     *(int *)(*(int *)(local_18 + uVar10 * 4) + ((int)fVar9 + iVar11) * 4) * 0xc);
        if (local_c == 0) goto LAB_007c1b65;
        local_10 = (float)((int)local_10 + 1);
        if (local_14 * 4 < (uint)local_10 || local_14 * 4 - (int)local_10 == 0) {
          local_10 = 0.0;
        }
        local_c = local_c - 1;
        fVar9 = local_10;
      } while (local_c != 0);
      local_10 = 0.0;
    }
LAB_007c1b65:
    FUN_005afe90(&local_2c);
    if (local_28 != 0.0) {
      FUN_0045bb60(local_28);
    }
    FUN_007f9b20();
  }
  FUN_007bff20(&local_58,*local_40,local_40);
  FUN_0045bb60(local_40);
  return;
}



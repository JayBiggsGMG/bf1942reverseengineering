// Function: FUN_007c8c50
// Address: 007c8c50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007c8c50(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  uint local_a0;
  int *local_94;
  uint local_90;
  int *local_88;
  int local_84;
  uint local_80;
  uint local_7c;
  float local_78;
  uint local_74;
  int local_70;
  float local_6c;
  float local_68;
  uint *local_64;
  uint local_60;
  float *local_58;
  float *local_54;
  int local_50;
  float local_4c;
  float local_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  float fStack_14;
  float fStack_4;
  
  local_88 = (int *)FUN_0045baf0(0x14);
  if (local_88 != (int *)0x0) {
    *local_88 = (int)local_88;
  }
  if (local_88 + 1 != (int *)0x0) {
    local_88[1] = (int)local_88;
  }
  local_70 = 1 << ((byte)*(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc508) & 0x1f);
  local_64 = (uint *)(param_1 + 0x1c);
  local_7c = ~(local_70 - 1U) & *(uint *)(param_1 + 0x24);
  local_80 = ~(local_70 - 1U) & *local_64;
  local_84 = 0;
  local_90 = 0;
  local_58 = (float *)0x0;
  local_54 = (float *)0x0;
  local_50 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0xc;
  }
  local_74 = local_80;
  local_60 = local_7c;
  FUN_005042e0(iVar9);
  pfVar13 = *(float **)(param_2 + 4);
  if (pfVar13 != *(float **)(param_2 + 8)) {
    do {
      local_78 = *(float *)(param_1 + 0x24);
      local_94 = (int *)*local_64;
      local_6c = (float)(int)local_94 - *pfVar13;
      local_68 = (float)(int)local_78 - pfVar13[1];
      local_4c = local_6c;
      local_48 = local_68;
      if ((local_58 == (float *)0x0) ||
         ((uint)(local_50 - (int)local_58 >> 3) <= (uint)((int)local_54 - (int)local_58 >> 3))) {
        FUN_004fe150(local_54,1,&local_4c);
      }
      else {
        if (local_54 != (float *)0x0) {
          *local_54 = local_6c;
          local_54[1] = local_68;
        }
        local_54 = local_54 + 2;
      }
      pfVar13 = pfVar13 + 3;
    } while (pfVar13 != *(float **)(param_2 + 8));
  }
  local_94 = (int *)0x0;
  do {
    if ((local_90 == 0xf) || ((int *)0x63 < local_94)) {
      if (local_84 == 0) {
        if (local_58 != (float *)0x0) {
          FUN_0045bb60(local_58);
        }
        if (local_88 == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = *local_88;
        }
        FUN_0078ffe0(&local_94,iVar9,local_88);
        FUN_0045bb60(local_88);
        return 0;
      }
      break;
    }
    uVar10 = local_74 - local_70;
    if ((int)(local_74 - local_70) < 0) {
      local_90 = local_90 | 1;
      uVar10 = local_74;
    }
    local_74 = uVar10;
    uVar10 = local_60 - local_70;
    if ((int)(local_60 - local_70) < 0) {
      local_90 = local_90 | 2;
      uVar10 = local_60;
    }
    local_60 = uVar10;
    uVar10 = local_80 + local_70;
    if (DAT_00a89914 <= (int)(local_80 + local_70)) {
      local_90 = local_90 | 4;
      uVar10 = local_80;
    }
    local_80 = uVar10;
    uVar10 = local_7c + local_70;
    if (DAT_00a8990c <= (int)(local_7c + local_70)) {
      local_90 = local_90 | 8;
      uVar10 = local_7c;
    }
    local_7c = uVar10;
    if (((local_90 & 1) == 0) && (local_a0 = local_60, local_60 <= local_7c)) {
      do {
        local_18 = local_a0;
        local_20 = local_74;
        local_1c = 0;
        piVar4 = (int *)FUN_007c4520();
        iVar9 = (**(code **)(*piVar4 + 0xc))(&local_20);
        piVar4 = local_88;
        if (iVar9 == 0) {
          for (piVar8 = *(int **)(param_1 + 0xb8); piVar8 != *(int **)(param_1 + 0xbc);
              piVar8 = piVar8 + 4) {
            uVar10 = (int)(*piVar8 - local_20) >> 0x1f;
            iVar9 = (*piVar8 - local_20 ^ uVar10) - uVar10;
            if (((iVar9 < piVar8[2]) &&
                (uVar10 = (int)(piVar8[1] - local_18) >> 0x1f,
                iVar5 = (piVar8[1] - local_18 ^ uVar10) - uVar10, iVar5 < piVar8[2])) &&
               (iVar5 + iVar9 < piVar8[3])) {
              if (piVar8 != *(int **)(param_1 + 0xbc)) goto LAB_007c8f54;
              break;
            }
          }
          iVar9 = local_88[1];
          piVar8 = local_88 + 1;
          puVar6 = (undefined4 *)FUN_0045baf0(0x14);
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = piVar4;
            puVar6[1] = iVar9;
            puVar6[2] = local_20;
            puVar6[3] = local_1c;
            puVar6[4] = local_18;
          }
          FUN_007c5550(1);
          *piVar8 = (int)puVar6;
          *(undefined4 **)puVar6[1] = puVar6;
        }
LAB_007c8f54:
        local_a0 = local_a0 + local_70;
      } while (local_a0 <= local_7c);
    }
    if (((local_90 & 4) == 0) && (local_a0 = local_60, local_60 <= local_7c)) {
      do {
        uStack_3c = local_a0;
        uStack_44 = local_80;
        uStack_40 = 0;
        piVar4 = (int *)FUN_007c4520();
        iVar9 = (**(code **)(*piVar4 + 0xc))(&uStack_44);
        piVar4 = local_88;
        if (iVar9 == 0) {
          for (piVar8 = *(int **)(param_1 + 0xb8); piVar8 != *(int **)(param_1 + 0xbc);
              piVar8 = piVar8 + 4) {
            uVar10 = (int)(*piVar8 - uStack_44) >> 0x1f;
            iVar9 = (*piVar8 - uStack_44 ^ uVar10) - uVar10;
            if (((iVar9 < piVar8[2]) &&
                (uVar10 = (int)(piVar8[1] - uStack_3c) >> 0x1f,
                iVar5 = (piVar8[1] - uStack_3c ^ uVar10) - uVar10, iVar5 < piVar8[2])) &&
               (iVar5 + iVar9 < piVar8[3])) {
              if (piVar8 != *(int **)(param_1 + 0xbc)) goto LAB_007c9069;
              break;
            }
          }
          iVar9 = local_88[1];
          piVar8 = local_88 + 1;
          puVar6 = (undefined4 *)FUN_0045baf0(0x14);
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = piVar4;
            puVar6[1] = iVar9;
            puVar6[2] = uStack_44;
            puVar6[3] = uStack_40;
            puVar6[4] = uStack_3c;
          }
          FUN_007c5550(1);
          *piVar8 = (int)puVar6;
          *(undefined4 **)puVar6[1] = puVar6;
        }
LAB_007c9069:
        local_a0 = local_a0 + local_70;
      } while (local_a0 <= local_7c);
    }
    if (((local_90 & 2) == 0) && (local_a0 = local_74, local_74 <= local_80)) {
      do {
        uStack_24 = local_60;
        uStack_2c = local_a0;
        uStack_28 = 0;
        piVar4 = (int *)FUN_007c4520();
        iVar9 = (**(code **)(*piVar4 + 0xc))(&uStack_2c);
        piVar4 = local_88;
        if (iVar9 == 0) {
          for (piVar8 = *(int **)(param_1 + 0xb8); piVar8 != *(int **)(param_1 + 0xbc);
              piVar8 = piVar8 + 4) {
            uVar10 = (int)(*piVar8 - uStack_2c) >> 0x1f;
            iVar9 = (*piVar8 - uStack_2c ^ uVar10) - uVar10;
            if (((iVar9 < piVar8[2]) &&
                (uVar10 = (int)(piVar8[1] - uStack_24) >> 0x1f,
                iVar5 = (piVar8[1] - uStack_24 ^ uVar10) - uVar10, iVar5 < piVar8[2])) &&
               (iVar5 + iVar9 < piVar8[3])) {
              if (piVar8 != *(int **)(param_1 + 0xbc)) goto LAB_007c9196;
              break;
            }
          }
          iVar9 = local_88[1];
          piVar8 = local_88 + 1;
          puVar6 = (undefined4 *)FUN_0045baf0(0x14);
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = piVar4;
            puVar6[1] = iVar9;
            puVar6[2] = uStack_2c;
            puVar6[3] = uStack_28;
            puVar6[4] = uStack_24;
          }
          FUN_007c5550(1);
          *piVar8 = (int)puVar6;
          *(undefined4 **)puVar6[1] = puVar6;
        }
LAB_007c9196:
        local_a0 = local_a0 + local_70;
      } while (local_a0 <= local_80);
    }
    if (((local_90 & 8) == 0) && (local_a0 = local_74, local_74 <= local_80)) {
      do {
        uStack_30 = local_7c;
        uStack_38 = local_a0;
        uStack_34 = 0;
        piVar4 = (int *)FUN_007c4520();
        iVar9 = (**(code **)(*piVar4 + 0xc))(&uStack_38);
        piVar4 = local_88;
        if (iVar9 == 0) {
          for (piVar8 = *(int **)(param_1 + 0xb8); piVar8 != *(int **)(param_1 + 0xbc);
              piVar8 = piVar8 + 4) {
            uVar10 = (int)(*piVar8 - uStack_38) >> 0x1f;
            iVar9 = (*piVar8 - uStack_38 ^ uVar10) - uVar10;
            if (((iVar9 < piVar8[2]) &&
                (uVar10 = (int)(piVar8[1] - uStack_30) >> 0x1f,
                iVar5 = (piVar8[1] - uStack_30 ^ uVar10) - uVar10, iVar5 < piVar8[2])) &&
               (iVar5 + iVar9 < piVar8[3])) {
              if (piVar8 != *(int **)(param_1 + 0xbc)) goto LAB_007c92bb;
              break;
            }
          }
          iVar9 = local_88[1];
          piVar8 = local_88 + 1;
          puVar6 = (undefined4 *)FUN_0045baf0(0x14);
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = piVar4;
            puVar6[1] = iVar9;
            puVar6[2] = uStack_38;
            puVar6[3] = uStack_34;
            puVar6[4] = uStack_30;
          }
          FUN_007c5550(1);
          *piVar8 = (int)puVar6;
          *(undefined4 **)puVar6[1] = puVar6;
        }
LAB_007c92bb:
        local_a0 = local_a0 + local_70;
      } while (local_a0 <= local_80);
    }
    pfVar13 = local_58;
    if (local_88 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)*local_88;
    }
    if (piVar4 != local_88) {
      do {
        fStack_4 = (float)*(int *)(param_1 + 0x24);
        local_4c = (float)piVar4[2] - (float)(int)*local_64;
        local_48 = (float)piVar4[4] - fStack_4;
        local_78 = SQRT(local_4c * local_4c + local_48 * local_48);
        local_6c = local_4c * (_DAT_008c53c8 / local_78);
        local_68 = local_48 * (_DAT_008c53c8 / local_78);
        pfVar14 = pfVar13;
        for (iVar9 = *(int *)(param_2 + 4); fStack_14 = local_4c, iVar9 != *(int *)(param_2 + 8);
            iVar9 = iVar9 + 0xc) {
          fVar1 = local_6c * *pfVar14 + local_68 * pfVar14[1];
          fVar1 = fVar1 + fVar1;
          fVar2 = fVar1 * fVar1 -
                  ((pfVar14[1] * pfVar14[1] + *pfVar14 * *pfVar14) -
                  *(float *)(iVar9 + 8) * *(float *)(iVar9 + 8)) * _DAT_008d8f34;
          if (_DAT_008c41ac < fVar2) {
            fVar2 = SQRT(fVar2);
            fVar3 = (fVar2 - fVar1) * (float)_DAT_008d1a58;
            if ((_DAT_008c41ac < fVar3) &&
               ((((fVar1 = (-fVar1 - fVar2) * (float)_DAT_008d1a58, _DAT_008c41ac <= fVar1 &&
                  (fVar1 < local_78 != (fVar1 == local_78))) ||
                 ((_DAT_008c41ac <= fVar3 && (fVar3 < local_78 != (fVar3 == local_78))))) &&
                ((_DAT_008c41ac <= fVar1 || (-fVar1 < fVar3)))))) {
              piVar8 = (int *)*piVar4;
              if (piVar4 != local_88) {
                *(int **)piVar4[1] = piVar8;
                *(int *)(*piVar4 + 4) = piVar4[1];
                FUN_0045bb60(piVar4);
                local_84 = local_84 + -1;
              }
              goto LAB_007c94b2;
            }
          }
          pfVar14 = pfVar14 + 2;
        }
        piVar8 = (int *)*piVar4;
LAB_007c94b2:
        piVar4 = piVar8;
      } while (piVar8 != local_88);
    }
    local_94 = (int *)((int)local_94 + 1);
  } while (local_84 == 0);
  local_94 = (int *)0x0;
  uVar10 = std::numeric_limits<unsigned_int>::max();
  if ((local_88 != (int *)0x0) && (piVar4 = (int *)*local_88, piVar4 != local_88)) {
    do {
      uVar7 = piVar4[4] - *(int *)(param_1 + 0x24);
      uVar11 = (int)uVar7 >> 0x1f;
      uVar12 = (int)(piVar4[2] - *local_64) >> 0x1f;
      uVar7 = ((uVar7 ^ uVar11) - uVar11) + ((piVar4[2] - *local_64 ^ uVar12) - uVar12);
      if (uVar7 < uVar10) {
        uVar10 = uVar7;
        local_94 = piVar4;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != local_88);
  }
  *local_64 = local_94[2];
  local_64[1] = local_94[3];
  local_64[2] = local_94[4];
  if (local_58 != (float *)0x0) {
    FUN_0045bb60(local_58);
  }
  if (local_88 == (int *)0x0) {
    iVar9 = 0;
  }
  else {
    iVar9 = *local_88;
  }
  FUN_0078ffe0(&local_94,iVar9,local_88);
  FUN_0045bb60(local_88);
  return 1;
}



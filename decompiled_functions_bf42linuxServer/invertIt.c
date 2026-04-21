// Original: invertIt
// Cleaned: invertIt
// Address: 0x08337630


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* maya::AwMatrix::invertIt() */

AwMatrix * __thiscall maya::AwMatrix::invertIt(AwMatrix *this)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  AwMatrix *pAVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  AwMatrix *local_c0;
  AwMatrix *local_bc;
  int local_b8;
  int local_a0;
  undefined8 local_9c;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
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
  undefined4 local_20;
  
  dVar4 = _DAT_08696820;
  local_90 = 0;
  local_2c = 0;
  local_28 = 0;
  local_34 = 0;
  local_30 = 0;
  local_3c = 0;
  local_38 = 0;
  local_44 = 0;
  local_40 = 0;
  local_54 = 0;
  local_50 = 0;
  local_5c = 0;
  local_58 = 0;
  local_64 = 0;
  local_60 = 0;
  local_6c = 0;
  local_68 = 0;
  local_7c = 0;
  local_78 = 0;
  local_84 = 0;
  local_80 = 0;
  local_8c = 0;
  local_88 = 0;
  local_94 = 0;
  local_24 = 0;
  local_20 = 0x3ff00000;
  local_4c = 0;
  local_48 = 0x3ff00000;
  local_74 = 0;
  local_70 = 0x3ff00000;
  local_9c._0_4_ = 0;
  local_9c._4_4_ = 0x3ff00000;
  local_a0 = 0;
  do {
    iVar11 = local_a0;
    if (local_a0 < 4) {
      pAVar8 = this + local_a0 * 0x28;
      iVar10 = local_a0;
      do {
        if (*(double *)(this + (local_a0 + iVar11 * 4) * 8) *
            *(double *)(this + (local_a0 + iVar11 * 4) * 8) < *(double *)pAVar8 * *(double *)pAVar8)
        {
          iVar11 = iVar10;
        }
        iVar10 = iVar10 + 1;
        pAVar8 = pAVar8 + 0x20;
      } while (iVar10 < 4);
    }
    if (iVar11 != local_a0) {
      iVar10 = 0;
      do {
        iVar9 = iVar11 * 4 + iVar10;
        iVar7 = local_a0 * 4 + iVar10;
        iVar10 = iVar10 + 1;
        uVar1 = *(undefined8 *)(this + iVar9 * 8);
        uVar5 = *(undefined4 *)(this + iVar7 * 8);
        *(undefined4 *)(this + iVar9 * 8 + 4) = *(undefined4 *)(this + iVar7 * 8 + 4);
        *(undefined4 *)(this + iVar9 * 8) = uVar5;
        *(undefined8 *)(this + iVar7 * 8) = uVar1;
        uVar1 = (&local_9c)[iVar9];
        uVar5 = *(undefined4 *)(&local_9c + iVar7);
        *(undefined4 *)((int)&local_9c + iVar9 * 8 + 4) =
             *(undefined4 *)((int)&local_9c + iVar7 * 8 + 4);
        *(undefined4 *)(&local_9c + iVar9) = uVar5;
        (&local_9c)[iVar7] = uVar1;
      } while (iVar10 < 4);
    }
    if (((dVar4 < *(double *)(this + local_a0 * 0x28)) ||
        (*(double *)(this + local_a0 * 0x28) < _DAT_08696828)) &&
       (iVar11 = local_a0 + 1, iVar11 < 4)) {
      local_c0 = this + (local_a0 + iVar11 * 4) * 8;
      do {
        iVar10 = 0;
        dVar2 = *(double *)(this + local_a0 * 0x28);
        dVar3 = *(double *)local_c0;
        do {
          iVar7 = iVar10 + iVar11 * 4;
          iVar9 = local_a0 * 4 + iVar10;
          iVar10 = iVar10 + 1;
          *(double *)(this + iVar7 * 8) =
               *(double *)(this + iVar7 * 8) - *(double *)(this + iVar9 * 8) * (dVar3 / dVar2);
          (&local_9c)[iVar7] =
               (double)(&local_9c)[iVar7] - (double)(&local_9c)[iVar9] * (dVar3 / dVar2);
        } while (iVar10 < 4);
        iVar11 = iVar11 + 1;
        *(undefined4 *)local_c0 = 0;
        *(undefined4 *)(local_c0 + 4) = 0;
        local_c0 = local_c0 + 0x20;
      } while (iVar11 < 4);
    }
    dVar2 = _DAT_08696828;
    local_b8 = local_a0 + 1;
    local_a0 = local_b8;
  } while (local_b8 < 3);
  local_a0 = 0;
  pAVar8 = this;
  do {
    dVar3 = *(double *)pAVar8;
    if ((dVar4 < dVar3) || (dVar3 < dVar2)) {
      iVar11 = 0;
      do {
        iVar10 = iVar11 + local_a0 * 4;
        iVar11 = iVar11 + 1;
        *(double *)(this + iVar10 * 8) = *(double *)(this + iVar10 * 8) / dVar3;
        (&local_9c)[iVar10] = (double)(&local_9c)[iVar10] / dVar3;
      } while (iVar11 < 4);
      *(undefined4 *)pAVar8 = 0;
      *(undefined4 *)(pAVar8 + 4) = 0x3ff00000;
    }
    pAVar8 = pAVar8 + 0x28;
    local_a0 = local_a0 + 1;
  } while (local_a0 < 4);
  local_a0 = 0;
  do {
    iVar11 = local_a0 + 1;
    if (iVar11 < 4) {
      local_bc = this + (local_a0 * 4 + iVar11) * 8;
      iVar10 = iVar11;
      do {
        dVar4 = *(double *)local_bc;
        iVar7 = 0;
        do {
          iVar9 = iVar7 + iVar10 * 4;
          iVar6 = local_a0 * 4 + iVar7;
          iVar7 = iVar7 + 1;
          *(double *)(this + iVar6 * 8) =
               *(double *)(this + iVar6 * 8) - *(double *)(this + iVar9 * 8) * dVar4;
          (&local_9c)[iVar6] = (double)(&local_9c)[iVar6] - (double)(&local_9c)[iVar9] * dVar4;
        } while (iVar7 < 4);
        iVar7 = iVar10 + local_a0 * 4;
        iVar10 = iVar10 + 1;
        *(undefined4 *)(this + iVar7 * 8) = 0;
        *(undefined4 *)(this + iVar7 * 8 + 4) = 0;
        local_bc = local_bc + 8;
      } while (iVar10 < 4);
    }
    local_a0 = iVar11;
  } while (iVar11 < 3);
  *(undefined4 *)(this + 4) = local_9c._4_4_;
  *(undefined4 *)this = (undefined4)local_9c;
  *(undefined4 *)(this + 0xc) = local_90;
  *(undefined4 *)(this + 8) = local_94;
  *(undefined4 *)(this + 0x14) = local_88;
  *(undefined4 *)(this + 0x10) = local_8c;
  *(undefined4 *)(this + 0x1c) = local_80;
  *(undefined4 *)(this + 0x18) = local_84;
  *(undefined4 *)(this + 0x24) = local_78;
  *(undefined4 *)(this + 0x20) = local_7c;
  *(undefined4 *)(this + 0x2c) = local_70;
  *(undefined4 *)(this + 0x28) = local_74;
  *(undefined4 *)(this + 0x34) = local_68;
  *(undefined4 *)(this + 0x30) = local_6c;
  *(undefined4 *)(this + 0x3c) = local_60;
  *(undefined4 *)(this + 0x38) = local_64;
  *(undefined4 *)(this + 0x40) = local_5c;
  *(undefined4 *)(this + 0x44) = local_58;
  *(undefined4 *)(this + 0x4c) = local_50;
  *(undefined4 *)(this + 0x48) = local_54;
  *(undefined4 *)(this + 0x54) = local_48;
  *(undefined4 *)(this + 0x50) = local_4c;
  *(undefined4 *)(this + 0x5c) = local_40;
  *(undefined4 *)(this + 0x58) = local_44;
  *(undefined4 *)(this + 100) = local_38;
  *(undefined4 *)(this + 0x60) = local_3c;
  *(undefined4 *)(this + 0x6c) = local_30;
  *(undefined4 *)(this + 0x68) = local_34;
  *(undefined4 *)(this + 0x74) = local_28;
  *(undefined4 *)(this + 0x70) = local_2c;
  *(undefined4 *)(this + 0x7c) = local_20;
  *(undefined4 *)(this + 0x78) = local_24;
  return this;
}


// Original: buildFlare
// Cleaned: buildFlare
// Address: 0x08216930


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::LensFlare::buildFlare(int) */

void __thiscall dice::ref2::world::LensFlare::buildFlare(LensFlare *this,int param_1)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  string *psVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined *puVar16;
  allocator *paVar17;
  int local_164;
  int local_160;
  int local_15c;
  float local_128;
  float local_124;
  allocator local_9c [16];
  int local_8c [4];
  allocator local_7c [16];
  int local_6c [4];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  local_164 = param_1 * 4;
  iVar7 = *(int *)(*(int *)(this + 0x154) + local_164);
  local_2c = *(float *)(iVar7 + 0x44);
  local_28 = *(float *)(iVar7 + 0x48);
  local_24 = *(float *)(iVar7 + 0x4c);
  local_20 = *(float *)(iVar7 + 0x50);
  local_3c = *(float *)(iVar7 + 0x44);
  local_38 = *(float *)(iVar7 + 0x48);
  local_34 = *(float *)(iVar7 + 0x4c);
  local_30 = *(float *)(iVar7 + 0x50);
  local_4c = *(float *)(iVar7 + 0x44);
  local_48 = *(float *)(iVar7 + 0x48);
  local_44 = *(float *)(iVar7 + 0x4c);
  local_40 = *(float *)(iVar7 + 0x50);
  local_5c = *(float *)(iVar7 + 0x44);
  local_58 = *(float *)(iVar7 + 0x48);
  local_54 = *(float *)(iVar7 + 0x4c);
  local_50 = *(float *)(iVar7 + 0x50);
  local_124 = *(float *)(iVar7 + 100) * _DAT_08680fe0;
  piVar9 = (int *)(*(int *)(this + 0x104) + 0xe4);
  local_128 = _DAT_08680fe0 * *(float *)(iVar7 + 0x68);
  piVar11 = piVar9;
  if (this[0x103] == (LensFlare)0x0) {
    paVar17 = local_7c;
    puVar16 = &DAT_08680fe4;
    std::string::string((string *)local_6c,"sun",paVar17);
    psVar5 = (string *)(**(code **)(*(int *)this + 0x30))(this,puVar16,paVar17,piVar11);
    uVar4 = equalsIgnoreCase(psVar5,(string *)local_6c);
    piVar11 = (int *)(CONCAT31((int3)((uint)local_6c >> 8),uVar4) ^ 1);
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    if ((char)piVar11 != '\0') {
      if (0.0 < *(float *)(this + 0x150)) {
        local_20 = *(float *)(this + 0x148) * local_20;
        local_30 = *(float *)(this + 0x148) * local_30;
        local_40 = *(float *)(this + 0x148) * local_40;
        local_50 = *(float *)(this + 0x148) * local_50;
      }
      else {
        local_20 = 0.0;
        local_30 = 0.0;
        local_40 = 0.0;
        local_50 = 0.0;
      }
      puVar8 = (undefined4 *)(param_1 * 0xa0 + *piVar9);
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      iVar13 = (local_164 + 1) * 0x28;
      puVar8 = (undefined4 *)(*piVar9 + iVar13);
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      iVar12 = (local_164 + 2) * 0x28;
      puVar8 = (undefined4 *)(*piVar9 + iVar12);
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      local_8c[0] = 0;
      iVar6 = (local_164 + 3) * 0x28;
      puVar8 = (undefined4 *)(*piVar9 + iVar6);
      local_8c[1] = 0;
      local_8c[2] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      iVar10 = param_1 * 0xa0 + *piVar9;
      *(float *)(iVar10 + 0x14) = local_128;
      *(float *)(iVar10 + 0x10) = local_124;
      iVar13 = iVar13 + *piVar9;
      *(float *)(iVar13 + 0x14) = -local_128;
      *(float *)(iVar13 + 0x10) = local_124;
      local_124 = -local_124;
      iVar12 = iVar12 + *piVar9;
      *(float *)(iVar12 + 0x14) = -local_128;
      *(float *)(iVar12 + 0x10) = local_124;
      iVar6 = iVar6 + *piVar9;
      goto LAB_08216be0;
    }
  }
  iVar10 = *(int *)(this + 0x10c) + -2;
  if (param_1 < iVar10) {
    local_20 = *(float *)(this + 0x148) * local_20;
    local_30 = *(float *)(this + 0x148) * local_30;
    local_40 = *(float *)(this + 0x148) * local_40;
    local_50 = *(float *)(this + 0x148) * local_50;
  }
  else if (param_1 == iVar10) {
    fVar15 = *(float *)(this + 0x148);
    if (_DAT_0867460c <= fVar15) {
      local_124 = local_124 * fVar15;
      local_128 = fVar15 * local_128;
    }
    else {
      local_128 = 0.0;
      local_124 = 0.0;
    }
  }
  else if (param_1 == *(int *)(this + 0x10c) + -1) {
    if (this[0x103] == (LensFlare)0x0) {
      paVar17 = local_9c;
      puVar16 = &DAT_08680fe4;
      std::string::string((string *)local_8c,"sun",paVar17);
      psVar5 = (string *)(**(code **)(*(int *)this + 0x30))(this,puVar16,paVar17,piVar11);
      cVar3 = equalsIgnoreCase(psVar5,(string *)local_8c);
      LOCK();
      piVar11 = (int *)(local_8c[0] + -4);
      iVar10 = *piVar11;
      *piVar11 = *piVar11 + -1;
      UNLOCK();
      if (iVar10 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
      }
      if (cVar3 == '\0') goto LAB_08216a3f;
    }
    *(undefined4 *)(iVar7 + 0x20) = 0x3f800000;
  }
LAB_08216a3f:
  puVar8 = (undefined4 *)(param_1 * 0xa0 + *piVar9);
  *puVar8 = *(undefined4 *)(iVar7 + 0x18);
  puVar8[1] = *(undefined4 *)(iVar7 + 0x1c);
  puVar8[2] = *(undefined4 *)(iVar7 + 0x20);
  iVar12 = (local_164 + 1) * 0x28;
  puVar8 = (undefined4 *)(*piVar9 + iVar12);
  *puVar8 = *(undefined4 *)(iVar7 + 0x18);
  puVar8[1] = *(undefined4 *)(iVar7 + 0x1c);
  puVar8[2] = *(undefined4 *)(iVar7 + 0x20);
  iVar10 = (local_164 + 2) * 0x28;
  puVar8 = (undefined4 *)(*piVar9 + iVar10);
  *puVar8 = *(undefined4 *)(iVar7 + 0x18);
  puVar8[1] = *(undefined4 *)(iVar7 + 0x1c);
  puVar8[2] = *(undefined4 *)(iVar7 + 0x20);
  iVar6 = (local_164 + 3) * 0x28;
  puVar8 = (undefined4 *)(*piVar9 + iVar6);
  *puVar8 = *(undefined4 *)(iVar7 + 0x18);
  puVar8[1] = *(undefined4 *)(iVar7 + 0x1c);
  puVar8[2] = *(undefined4 *)(iVar7 + 0x20);
  iVar13 = param_1 * 0xa0 + *piVar9;
  *(float *)(iVar13 + 0x10) = local_124;
  *(float *)(iVar13 + 0x14) = local_128;
  iVar12 = iVar12 + *piVar9;
  *(float *)(iVar12 + 0x14) = local_128;
  *(float *)(iVar12 + 0x10) = -local_124;
  local_128 = -local_128;
  iVar10 = iVar10 + *piVar9;
  *(float *)(iVar10 + 0x10) = -local_124;
  *(float *)(iVar10 + 0x14) = local_128;
  iVar6 = iVar6 + *piVar9;
LAB_08216be0:
  local_15c = local_164 + 1;
  local_160 = local_164 + 2;
  local_164 = local_164 + 3;
  *(float *)(iVar6 + 0x10) = local_124;
  *(float *)(iVar6 + 0x14) = local_128;
  fVar15 = _DAT_08674620 * *(float *)(iVar7 + 0x6c) * *(float *)(iVar7 + 0x10) * _DAT_08665fa4;
  *(uint *)(param_1 * 0xa0 + *piVar9 + 0xc) =
       (int)ROUND(local_20) << 0x18 | ((int)ROUND(local_2c) & 0xffU) << 0x10 |
       ((int)ROUND(local_28) & 0xffU) << 8 | (int)ROUND(local_24) & 0xffU;
  *(uint *)(local_15c * 0x28 + *piVar9 + 0xc) =
       (int)ROUND(local_30) << 0x18 | ((int)ROUND(local_3c) & 0xffU) << 0x10 |
       ((int)ROUND(local_38) & 0xffU) << 8 | (int)ROUND(local_34) & 0xffU;
  *(uint *)(local_160 * 0x28 + *piVar9 + 0xc) =
       (int)ROUND(local_40) << 0x18 | ((int)ROUND(local_4c) & 0xffU) << 0x10 |
       ((int)ROUND(local_48) & 0xffU) << 8 | (int)ROUND(local_44) & 0xffU;
  *(uint *)(local_164 * 0x28 + *piVar9 + 0xc) =
       (int)ROUND(local_50) << 0x18 | ((int)ROUND(local_5c) & 0xffU) << 0x10 |
       ((int)ROUND(local_58) & 0xffU) << 8 | (int)ROUND(local_54) & 0xffU;
  fVar2 = _DAT_08665fa8;
  if ((_DAT_08665fa8 < fVar15) || (fVar14 = fVar15, fVar2 = _DAT_08665fac, fVar15 < _DAT_08665fac))
  {
    fVar14 = fVar2;
  }
  fVar14 = sinf(fVar14);
  fVar2 = _DAT_08665fa8;
  if ((fVar15 <= _DAT_08665fa8) && (fVar2 = fVar15, fVar15 < _DAT_08665fac)) {
    fVar2 = _DAT_08665fac;
  }
  fVar15 = cosf(fVar2);
  iVar7 = *piVar9 + param_1 * 0xa0;
  *(float *)(iVar7 + 0x18) = fVar14;
  *(float *)(iVar7 + 0x1c) = fVar15;
  iVar7 = *piVar9 + local_15c * 0x28;
  *(float *)(iVar7 + 0x18) = fVar14;
  *(float *)(iVar7 + 0x1c) = fVar15;
  iVar7 = local_160 * 0x28 + *piVar9;
  *(float *)(iVar7 + 0x1c) = fVar15;
  *(float *)(iVar7 + 0x18) = fVar14;
  iVar7 = *piVar9 + local_164 * 0x28;
  *(float *)(iVar7 + 0x18) = fVar14;
  *(float *)(iVar7 + 0x1c) = fVar15;
  iVar7 = param_1 * 0xa0 + *piVar9;
  *(undefined4 *)(iVar7 + 0x20) = 0x3f800000;
  *(undefined4 *)(iVar7 + 0x24) = 0x3f800000;
  iVar7 = local_15c * 0x28 + *piVar9;
  *(undefined4 *)(iVar7 + 0x20) = 0;
  *(undefined4 *)(iVar7 + 0x24) = 0x3f800000;
  iVar7 = local_160 * 0x28 + *piVar9;
  *(undefined4 *)(iVar7 + 0x24) = 0;
  *(undefined4 *)(iVar7 + 0x20) = 0;
  iVar7 = local_164 * 0x28 + *piVar9;
  *(undefined4 *)(iVar7 + 0x20) = 0x3f800000;
  *(undefined4 *)(iVar7 + 0x24) = 0;
  return;
}


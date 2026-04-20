// Original: predict
// Cleaned: predict
// Address: 0x0823BF80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::RotationalBundleNetworkable::predict(float) */

void __thiscall
dice::ref2::world::RotationalBundleNetworkable::predict
          (RotationalBundleNetworkable *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint local_174;
  uint local_170 [61];
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c [4];
  float local_3c [4];
  float local_2c [7];
  
  iVar10 = *(int *)(this + 0x28);
  if (this[0x1d] != (RotationalBundleNetworkable)0x0) {
    return;
  }
  iVar9 = (**(code **)(**(int **)(this + 8) + 0x20))(*(int **)(this + 8));
  if (iVar9 != 1) {
    if (1 < iVar9) {
      return;
    }
    if (iVar9 != 0) {
      return;
    }
    iVar9 = *(int *)(this + 0x3c);
    iVar13 = iVar10 * 0x2c + *(int *)(this + 0x50);
    *(undefined4 *)(iVar9 + 0x110) = *(undefined4 *)(iVar13 + 4);
    *(undefined4 *)(iVar9 + 0x114) = *(undefined4 *)(iVar13 + 8);
    *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar13 + 0xc);
    iVar9 = *(int *)(this + 0x3c);
    iVar10 = iVar10 * 0x2c + *(int *)(this + 0x50);
    *(undefined4 *)(iVar9 + 0x104) = *(undefined4 *)(iVar10 + 0x10);
    *(undefined4 *)(iVar9 + 0x108) = *(undefined4 *)(iVar10 + 0x14);
    uVar11 = *(undefined4 *)(iVar10 + 0x18);
    goto LAB_0823c00e;
  }
  local_3c[2] = 0.0;
  uVar7 = *(uint *)(this + 0x24);
  fVar2 = param_1 - (float)*(uint *)(io::networkManager + 0x44);
  if (uVar7 < 2) {
    iVar9 = *(int *)(this + 0x50);
  }
  else {
    iVar9 = *(int *)(this + 0x50);
    local_3c[2] = *(float *)(iVar9 + iVar10 * 0x2c) -
                  *(float *)(iVar9 + ((*(int *)(this + 0x2c) + uVar7) - 1 & 0xf) * 0x2c);
  }
  fVar1 = *(float *)(iVar9 + iVar10 * 0x2c);
  if (fVar2 <= fVar1) {
    cVar8 = findEmbracingIndices(this,fVar2,&local_174,local_170);
    fVar1 = _DAT_0867461c;
    if (cVar8 == '\0') {
      iVar9 = *(int *)(this + 0x50);
    }
    else {
      iVar9 = *(int *)(this + 0x50);
      fVar3 = *(float *)(iVar9 + local_170[0] * 0x2c) - *(float *)(iVar9 + local_174 * 0x2c);
      if ((0.0 < fVar3) && (fVar3 < _DAT_08678418)) {
        local_64 = 1.0;
        if (1.0 < fVar3) {
          local_64 = (fVar2 - *(float *)(iVar9 + local_174 * 0x2c)) / fVar3;
        }
        iVar9 = iVar9 + local_174 * 0x2c;
        local_4c[0] = *(float *)(iVar9 + 4);
        local_4c[1] = *(float *)(iVar9 + 8);
        local_4c[2] = *(float *)(iVar9 + 0xc);
        iVar13 = *(int *)(this + 0x50);
        iVar10 = iVar13 + local_170[0] * 0x2c;
        iVar12 = 0;
        local_3c[0] = *(float *)(iVar10 + 4);
        local_3c[1] = *(float *)(iVar10 + 8);
        iVar14 = 2;
        local_3c[2] = *(float *)(iVar10 + 0xc);
        local_2c[0] = *(float *)(iVar10 + 4) - *(float *)(iVar9 + 4);
        local_2c[1] = *(float *)(iVar10 + 8) - *(float *)(iVar9 + 8);
        local_2c[2] = *(float *)(iVar10 + 0xc) - *(float *)(iVar9 + 0xc);
        do {
          if (_DAT_0867461c < ABS(*(float *)((int)local_2c + iVar12))) {
            if (*(float *)((int)local_4c + iVar12) < 0.0) {
              *(float *)((int)local_4c + iVar12) =
                   *(float *)((int)local_4c + iVar12) + _DAT_08674620;
            }
            if (*(float *)((int)local_3c + iVar12) < 0.0) {
              *(float *)((int)local_3c + iVar12) =
                   *(float *)((int)local_3c + iVar12) + _DAT_08674620;
            }
          }
          iVar12 = iVar12 + 4;
          iVar14 = iVar14 + -1;
        } while (-1 < iVar14);
        iVar10 = *(int *)(this + 0x3c);
        iVar13 = iVar13 + local_174 * 0x2c;
        iVar12 = 0;
        fVar2 = *(float *)(iVar13 + 8);
        fVar3 = *(float *)(iVar13 + 0xc);
        *(float *)(iVar10 + 0x110) = (local_3c[0] - local_4c[0]) * local_64 + *(float *)(iVar13 + 4)
        ;
        *(float *)(iVar10 + 0x114) = (local_3c[1] - local_4c[1]) * local_64 + fVar2;
        *(float *)(iVar10 + 0x118) = (local_3c[2] - local_4c[2]) * local_64 + fVar3;
        iVar13 = local_174 * 0x2c + *(int *)(this + 0x50);
        local_4c[0] = *(float *)(iVar13 + 0x10);
        local_4c[1] = *(float *)(iVar13 + 0x14);
        local_4c[2] = *(float *)(iVar13 + 0x18);
        iVar9 = *(int *)(this + 0x50);
        iVar10 = iVar9 + local_170[0] * 0x2c;
        local_3c[0] = *(float *)(iVar10 + 0x10);
        local_3c[1] = *(float *)(iVar10 + 0x14);
        iVar14 = 2;
        local_3c[2] = *(float *)(iVar10 + 0x18);
        local_2c[1] = *(float *)(iVar10 + 0x14) - *(float *)(iVar13 + 0x14);
        local_2c[0] = *(float *)(iVar10 + 0x10) - *(float *)(iVar13 + 0x10);
        local_2c[2] = *(float *)(iVar10 + 0x18) - *(float *)(iVar13 + 0x18);
        do {
          if (fVar1 < ABS(*(float *)((int)local_2c + iVar12))) {
            if (*(float *)((int)local_4c + iVar12) < 0.0) {
              *(float *)((int)local_4c + iVar12) =
                   *(float *)((int)local_4c + iVar12) + _DAT_08674620;
            }
            if (*(float *)((int)local_3c + iVar12) < 0.0) {
              *(float *)((int)local_3c + iVar12) =
                   *(float *)((int)local_3c + iVar12) + _DAT_08674620;
            }
          }
          iVar12 = iVar12 + 4;
          iVar14 = iVar14 + -1;
        } while (-1 < iVar14);
        iVar13 = *(int *)(this + 0x3c);
        local_5c = local_3c[0] - local_4c[0];
        local_58 = local_3c[1] - local_4c[1];
        local_54 = local_3c[2] - local_4c[2];
        local_6c = local_5c * local_64;
        iVar9 = iVar9 + local_174 * 0x2c;
        local_68 = local_58 * local_64;
        local_64 = local_54 * local_64;
        local_7c = local_6c + *(float *)(iVar9 + 0x10);
        local_78 = local_68 + *(float *)(iVar9 + 0x14);
        local_74 = local_64 + *(float *)(iVar9 + 0x18);
        *(float *)(*(int *)(this + 0x3c) + 0x104) = local_7c;
        fVar2 = local_74;
        fVar1 = local_78;
        goto LAB_0823c26f;
      }
    }
  }
  else if (fVar2 - fVar1 <= (float)*(uint *)(io::networkManager + 0x48)) {
    if ((byte)(local_3c[2] < 0.0 | (byte)((ushort)((ushort)NAN(local_3c[2]) << 10) >> 8) |
              (byte)((ushort)((ushort)(local_3c[2] == 0.0) << 0xe) >> 8)) == 0x40) {
      local_3c[2] = (float)*(uint *)(io::networkManager + 0x48);
    }
    iVar10 = iVar10 * 0x2c;
    local_3c[2] = (fVar2 - *(float *)(iVar9 + iVar10)) / local_3c[2];
    if (uVar7 < 2) {
      iVar13 = *(int *)(this + 0x3c);
      iVar10 = iVar10 + iVar9;
      local_3c[0] = *(float *)(iVar10 + 4) * local_3c[2];
      local_3c[1] = *(float *)(iVar10 + 8) * local_3c[2];
      local_3c[2] = *(float *)(iVar10 + 0xc) * local_3c[2];
      local_4c[0] = local_3c[0] + *(float *)(iVar10 + 0x10);
      local_4c[1] = local_3c[1] + *(float *)(iVar10 + 0x14);
      local_4c[2] = local_3c[2] + *(float *)(iVar10 + 0x18);
      *(float *)(iVar13 + 0x104) = local_4c[0];
      *(float *)(iVar13 + 0x108) = local_4c[1];
      *(float *)(iVar13 + 0x10c) = local_4c[2];
      goto LAB_0823c277;
    }
    iVar14 = iVar10 + iVar9;
    iVar12 = ((uVar7 + *(int *)(this + 0x2c)) - 1 & 0xf) * 0x2c;
    iVar9 = iVar12 + iVar9;
    fVar2 = *(float *)(iVar9 + 8);
    fVar1 = *(float *)(iVar9 + 0xc);
    fVar3 = *(float *)(iVar14 + 8);
    fVar4 = *(float *)(iVar14 + 0xc);
    iVar13 = *(int *)(this + 0x3c);
    fVar5 = *(float *)(iVar14 + 8);
    fVar6 = *(float *)(iVar14 + 0xc);
    *(float *)(iVar13 + 0x110) =
         (*(float *)(iVar14 + 4) - *(float *)(iVar9 + 4)) * local_3c[2] + *(float *)(iVar14 + 4);
    *(float *)(iVar13 + 0x114) = (fVar3 - fVar2) * local_3c[2] + fVar5;
    *(float *)(iVar13 + 0x118) = (fVar4 - fVar1) * local_3c[2] + fVar6;
    iVar9 = iVar10 + *(int *)(this + 0x50);
    iVar12 = *(int *)(this + 0x50) + iVar12;
    local_2c[0] = *(float *)(iVar9 + 0x10) - *(float *)(iVar12 + 0x10);
    local_2c[1] = *(float *)(iVar9 + 0x14) - *(float *)(iVar12 + 0x14);
    local_2c[2] = *(float *)(iVar9 + 0x18) - *(float *)(iVar12 + 0x18);
    local_3c[0] = local_2c[0] * local_3c[2];
    iVar13 = *(int *)(this + 0x3c);
    local_3c[1] = local_2c[1] * local_3c[2];
    iVar10 = iVar10 + *(int *)(this + 0x50);
    local_3c[2] = local_2c[2] * local_3c[2];
    local_4c[0] = local_3c[0] + *(float *)(iVar10 + 0x10);
    local_4c[1] = local_3c[1] + *(float *)(iVar10 + 0x14);
    local_4c[2] = local_3c[2] + *(float *)(iVar10 + 0x18);
    *(float *)(iVar13 + 0x104) = local_4c[0];
    fVar2 = local_4c[2];
    fVar1 = local_4c[1];
LAB_0823c26f:
    *(float *)(iVar13 + 0x108) = fVar1;
    *(float *)(iVar13 + 0x10c) = fVar2;
LAB_0823c277:
    RotationalBundle::setState(*(RotationalBundle **)(this + 0x3c));
    return;
  }
  iVar13 = *(int *)(this + 0x3c);
  iVar9 = iVar9 + iVar10 * 0x2c;
  *(undefined4 *)(iVar13 + 0x110) = *(undefined4 *)(iVar9 + 4);
  *(undefined4 *)(iVar13 + 0x114) = *(undefined4 *)(iVar9 + 8);
  *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar9 + 0xc);
  iVar9 = *(int *)(this + 0x3c);
  iVar10 = iVar10 * 0x2c + *(int *)(this + 0x50);
  *(undefined4 *)(iVar9 + 0x104) = *(undefined4 *)(iVar10 + 0x10);
  *(undefined4 *)(iVar9 + 0x108) = *(undefined4 *)(iVar10 + 0x14);
  uVar11 = *(undefined4 *)(iVar10 + 0x18);
LAB_0823c00e:
  *(undefined4 *)(iVar9 + 0x10c) = uVar11;
  RotationalBundle::setState(*(RotationalBundle **)(this + 0x3c));
  return;
}


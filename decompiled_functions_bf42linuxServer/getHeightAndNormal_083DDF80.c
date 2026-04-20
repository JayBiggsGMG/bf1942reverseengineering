// Original: getHeightAndNormal
// Cleaned: getHeightAndNormal
// Address: 0x083DDF80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::PatchTerrain::getHeightAndNormal(float, float, dice::ref2::Vec3&) const */

void __thiscall
dice::ref2::geom::PatchTerrain::getHeightAndNormal
          (PatchTerrain *this,float param_1,float param_2,Vec3 *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  float local_84;
  float local_6c;
  float local_4c;
  float local_48;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  
  fVar3 = param_1 * *(float *)(this + 0xc4);
  uVar1 = (uint)ROUND(fVar3);
  fVar4 = *(float *)(this + 0xc4) * param_2;
  uVar2 = (uint)ROUND(fVar4);
  fVar3 = fVar3 - (float)(int)uVar1;
  fVar4 = fVar4 - (float)(int)uVar2;
  if ((((uVar1 & 1) == 0) || ((((byte)uVar2 ^ 1) & 1) == 0)) &&
     (((((byte)uVar1 ^ 1) & 1) == 0 || ((uVar2 & 1) == 0)))) {
    if (fVar4 < fVar3) {
      iVar6 = uVar1 + 1;
      iVar7 = (**(code **)(*heightMap + 0x1c))(heightMap,iVar6,uVar2);
      local_48 = (float)iVar7;
      iVar7 = (**(code **)(*heightMap + 0x1c))(heightMap,iVar6,uVar2 + 1);
      fVar3 = _DAT_0866ebd4 - fVar3;
      iVar8 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2);
      local_4c = ((float)iVar8 - local_48) * fVar3 + ((float)iVar7 - local_48) * fVar4;
      local_84 = -*(float *)(this + 0xc0);
      iVar7 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2);
      local_28 = ((float)iVar7 - local_48) * *(float *)(this + 0xbc);
      local_2c = local_84;
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,iVar6,uVar2 + 1);
      local_34 = *(float *)(this + 0xc0);
      local_38 = ((float)iVar6 - local_48) * *(float *)(this + 0xbc);
      if (this[0xf4] == (PatchTerrain)0x0) {
        *(float *)param_3 = local_34 * local_28 - local_38 * 0.0;
        goto LAB_083de403;
      }
    }
    else {
      iVar6 = uVar2 + 1;
      iVar7 = (**(code **)(*heightMap + 0x1c))
                        (heightMap,uVar1,iVar6,
                         (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                         (ushort)(fVar4 == fVar3) << 0xe);
      fVar4 = _DAT_0866ebd4 - fVar4;
      local_48 = (float)iVar7;
      iVar7 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2);
      iVar8 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,iVar6);
      local_4c = ((float)iVar8 - local_48) * fVar3 + ((float)iVar7 - local_48) * fVar4;
      local_2c = *(float *)(this + 0xc0);
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,iVar6);
      local_28 = ((float)iVar6 - local_48) * *(float *)(this + 0xbc);
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2);
      local_34 = -*(float *)(this + 0xc0);
      local_38 = ((float)iVar6 - local_48) * *(float *)(this + 0xbc);
      if (this[0xf4] == (PatchTerrain)0x0) {
        *(float *)param_3 = local_34 * local_28 - local_38 * 0.0;
LAB_083de403:
        *(float *)(param_3 + 4) = 0.0 - local_34 * local_2c;
        local_38 = local_38 * local_2c;
        local_28 = local_28 * 0.0;
        goto LAB_083de169;
      }
    }
LAB_083de1ba:
    getPhongInterpolation(this,param_1,param_2,param_3);
  }
  else {
    fVar5 = _DAT_0866ebd4 - fVar3;
    uVar10 = (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10 |
             (ushort)(fVar5 == fVar4) << 0xe;
    if ((char)(uVar10 >> 8) == '\0') {
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2,uVar10);
      local_48 = (float)iVar6;
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2 + 1);
      iVar7 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,uVar2);
      local_4c = ((float)iVar7 - local_48) * fVar3 + ((float)iVar6 - local_48) * fVar4;
      local_2c = *(float *)(this + 0xc0);
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,uVar2);
      local_28 = ((float)iVar6 - local_48) * *(float *)(this + 0xbc);
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2 + 1);
      fVar3 = *(float *)(this + 0xc0);
      fVar4 = ((float)iVar6 - local_48) * *(float *)(this + 0xbc);
    }
    else {
      iVar6 = uVar2 + 1;
      iVar7 = uVar1 + 1;
      iVar8 = (**(code **)(*heightMap + 0x1c))(heightMap,iVar7,iVar6,uVar10);
      local_48 = (float)iVar8;
      iVar8 = (**(code **)(*heightMap + 0x1c))(heightMap,iVar7,uVar2);
      iVar9 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,iVar6);
      local_4c = ((float)iVar9 - local_48) * (1.0 - fVar3) +
                 ((float)iVar8 - local_48) * (1.0 - fVar4);
      local_6c = -*(float *)(this + 0xc0);
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,iVar6);
      local_28 = ((float)iVar6 - local_48) * *(float *)(this + 0xbc);
      local_2c = local_6c;
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,iVar7,uVar2);
      fVar3 = -*(float *)(this + 0xc0);
      fVar4 = ((float)iVar6 - local_48) * *(float *)(this + 0xbc);
    }
    if (this[0xf4] != (PatchTerrain)0x0) goto LAB_083de1ba;
    *(float *)param_3 = fVar4 * 0.0 - fVar3 * local_28;
    *(float *)(param_3 + 4) = local_2c * fVar3 - 0.0;
    local_38 = local_28 * 0.0;
    local_28 = local_2c * fVar4;
LAB_083de169:
    *(float *)(param_3 + 8) = local_38 - local_28;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3);
  }
  fVar3 = (local_48 + local_4c) * *(float *)(this + 0xbc);
  if ((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) == 0x40) {
    (**(code **)(**(int **)(this + 0x14) + 0x98))(*(int **)(this + 0x14));
  }
  return;
}


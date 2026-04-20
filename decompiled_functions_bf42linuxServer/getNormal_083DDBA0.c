// Original: getNormal
// Cleaned: getNormal
// Address: 0x083DDBA0


/* dice::ref2::geom::PatchTerrain::getNormal(float, float, dice::ref2::Vec3&) const */

void __thiscall
dice::ref2::geom::PatchTerrain::getNormal
          (PatchTerrain *this,float param_1,float param_2,Vec3 *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  float local_64;
  float local_54;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  
  fVar3 = param_1 * *(float *)(this + 0xc4);
  uVar1 = (uint)ROUND(fVar3);
  fVar4 = param_2 * *(float *)(this + 0xc4);
  uVar2 = (uint)ROUND(fVar4);
  fVar3 = fVar3 - (float)(int)uVar1;
  fVar4 = fVar4 - (float)(int)uVar2;
  if ((((uVar1 & 1) == 0) || ((((byte)uVar2 ^ 1) & 1) == 0)) &&
     (((((byte)uVar1 ^ 1) & 1) == 0 || ((uVar2 & 1) == 0)))) {
    uVar7 = (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
            (ushort)(fVar4 == fVar3) << 0xe;
    if (fVar4 < fVar3) {
      iVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,uVar2,uVar7);
      local_64 = -*(float *)(this + 0xc0);
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2);
      local_28 = ((float)iVar6 - (float)iVar5) * *(float *)(this + 0xbc);
      local_2c = local_64;
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,uVar2 + 1);
      local_34 = *(float *)(this + 0xc0);
      local_38 = ((float)iVar6 - (float)iVar5) * *(float *)(this + 0xbc);
      *(float *)param_3 = local_34 * local_28 - local_38 * 0.0;
    }
    else {
      iVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2 + 1,uVar7);
      local_2c = *(float *)(this + 0xc0);
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,uVar2 + 1);
      local_28 = ((float)iVar6 - (float)iVar5) * *(float *)(this + 0xbc);
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2);
      local_34 = -*(float *)(this + 0xc0);
      local_38 = ((float)iVar6 - (float)iVar5) * *(float *)(this + 0xbc);
      *(float *)param_3 = local_34 * local_28 - local_38 * 0.0;
    }
    *(float *)(param_3 + 4) = 0.0 - local_34 * local_2c;
    local_38 = local_38 * local_2c;
    local_28 = local_28 * 0.0;
  }
  else {
    fVar3 = 1.0 - fVar3;
    uVar7 = (ushort)(fVar3 < fVar4) << 8 | (ushort)(NAN(fVar3) || NAN(fVar4)) << 10 |
            (ushort)(fVar3 == fVar4) << 0xe;
    if ((char)(uVar7 >> 8) == '\0') {
      iVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2,uVar7);
      local_2c = *(float *)(this + 0xc0);
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,uVar2);
      local_28 = ((float)iVar6 - (float)iVar5) * *(float *)(this + 0xbc);
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2 + 1);
      fVar3 = *(float *)(this + 0xc0);
      fVar4 = ((float)iVar6 - (float)iVar5) * *(float *)(this + 0xbc);
    }
    else {
      iVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,uVar2 + 1);
      local_54 = -*(float *)(this + 0xc0);
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1,uVar2 + 1);
      local_28 = ((float)iVar6 - (float)iVar5) * *(float *)(this + 0xbc);
      local_2c = local_54;
      iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar1 + 1,uVar2);
      fVar3 = -*(float *)(this + 0xc0);
      fVar4 = ((float)iVar6 - (float)iVar5) * *(float *)(this + 0xbc);
    }
    *(float *)param_3 = fVar4 * 0.0 - fVar3 * local_28;
    *(float *)(param_3 + 4) = local_2c * fVar3 - 0.0;
    local_38 = local_28 * 0.0;
    local_28 = local_2c * fVar4;
  }
  *(float *)(param_3 + 8) = local_38 - local_28;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3);
  return;
}


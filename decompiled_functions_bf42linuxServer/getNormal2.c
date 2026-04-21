// Original: getNormal2
// Cleaned: getNormal2
// Address: 0x083DDAA0


/* dice::ref2::geom::PatchTerrain::getNormal2(int, int, dice::ref2::Vec3&) const */

void __thiscall
dice::ref2::geom::PatchTerrain::getNormal2(PatchTerrain *this,int param_1,int param_2,Vec3 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,param_1,param_2);
  fVar2 = *(float *)(this + 0xc0);
  iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,param_1 + 1,param_2);
  fVar3 = ((float)iVar6 - (float)iVar5) * *(float *)(this + 0xbc);
  iVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,param_1,param_2 + 1);
  fVar1 = *(float *)(this + 0xc0);
  fVar4 = ((float)iVar6 - (float)iVar5) * *(float *)(this + 0xbc);
  *(float *)param_3 = fVar4 * 0.0 - fVar1 * fVar3;
  *(float *)(param_3 + 4) = fVar2 * fVar1 - 0.0;
  *(float *)(param_3 + 8) = fVar3 * 0.0 - fVar2 * fVar4;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3);
  return;
}


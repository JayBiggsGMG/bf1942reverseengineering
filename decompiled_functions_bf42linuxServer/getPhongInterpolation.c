// Original: getPhongInterpolation
// Cleaned: getPhongInterpolation
// Address: 0x083DD030


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::PatchTerrain::getPhongInterpolation(float, float, dice::ref2::Vec3&) const */

void __thiscall
dice::ref2::geom::PatchTerrain::getPhongInterpolation
          (PatchTerrain *this,float param_1,float param_2,Vec3 *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  Vec3 *pVVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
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
  
  iVar7 = 3;
  fVar2 = param_1 * *(float *)(this + 0xc4);
  iVar8 = (int)ROUND(fVar2);
  fVar3 = *(float *)(this + 0xc4) * param_2;
  iVar1 = (int)ROUND(fVar3);
  fVar2 = fVar2 - (float)iVar8;
  fVar3 = fVar3 - (float)iVar1;
  pVVar5 = (Vec3 *)&local_4c;
  do {
    iVar7 = iVar7 + -1;
    *(undefined4 *)pVVar5 = 0;
    *(undefined4 *)(pVVar5 + 4) = 0;
    *(undefined4 *)(pVVar5 + 8) = 0;
    pVVar5 = pVVar5 + 0xc;
  } while (iVar7 != -1);
  getNormal2(this,iVar8,iVar1,(Vec3 *)&local_4c);
  getNormal2(this,iVar8 + 1,iVar1,(Vec3 *)&local_40);
  getNormal2(this,iVar8,iVar1 + 1,(Vec3 *)&local_34);
  pfVar6 = &local_6c;
  getNormal2(this,iVar8 + 1,iVar1 + 1,(Vec3 *)&local_28);
  iVar8 = 1;
  do {
    iVar8 = iVar8 + -1;
    *pfVar6 = 0.0;
    pfVar6[1] = 0.0;
    pfVar6[2] = 0.0;
    pfVar6 = pfVar6 + 3;
  } while (iVar8 != -1);
  fVar4 = 1.0 - fVar2;
  local_6c = local_4c * fVar4 + fVar2 * local_40;
  local_68 = local_48 * fVar4 + fVar2 * local_3c;
  local_64 = fVar4 * local_44 + fVar2 * local_38;
  fVar4 = local_64 * local_64 + local_6c * local_6c + local_68 * local_68;
  if (_DAT_08665f9c <= ABS(fVar4 - 1.0)) {
    if (_DAT_08665f9c <= ABS(fVar4)) {
      fVar4 = 1.0 / SQRT(fVar4);
      local_6c = local_6c * fVar4;
      local_68 = local_68 * fVar4;
      local_64 = fVar4 * local_64;
    }
    else {
      local_6c = 0.0;
      local_68 = 0.0;
      local_64 = 0.0;
    }
  }
  fVar4 = 1.0 - fVar2;
  local_60 = local_34 * fVar4 + fVar2 * local_28;
  local_5c = local_30 * fVar4 + fVar2 * local_24;
  local_58 = fVar4 * local_2c + fVar2 * local_20;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_60);
  fVar2 = 1.0 - fVar3;
  *(float *)param_3 = local_6c * fVar2 + fVar3 * local_60;
  *(float *)(param_3 + 4) = local_68 * fVar2 + fVar3 * local_5c;
  *(float *)(param_3 + 8) = fVar2 * local_64 + fVar3 * local_58;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3);
  return;
}


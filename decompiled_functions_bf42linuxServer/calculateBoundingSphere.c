// Original: calculateBoundingSphere
// Cleaned: calculateBoundingSphere
// Address: 0x08448530


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::Frustum::calculateBoundingSphere(dice::ref2::Vec3&, float&) */

void __thiscall
dice::ref2::Frustum::calculateBoundingSphere(Frustum *this,Vec3 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  Frustum *pFVar6;
  BaseVector3 *pBVar7;
  uint uVar8;
  float fVar9;
  
  calculatePoints(this);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  uVar8 = 0;
  pFVar6 = this;
  do {
    fVar1 = *(float *)(pFVar6 + 0x174);
    uVar8 = uVar8 + 1;
    fVar9 = *(float *)param_1;
    *(float *)param_1 = fVar1 + fVar9;
    fVar2 = *(float *)(pFVar6 + 0x178);
    fVar3 = *(float *)(param_1 + 4);
    *(float *)(param_1 + 4) = fVar2 + fVar3;
    fVar4 = *(float *)(pFVar6 + 0x17c);
    pFVar6 = pFVar6 + 0xc;
    fVar5 = *(float *)(param_1 + 8);
    *(float *)(param_1 + 8) = fVar4 + fVar5;
  } while (uVar8 < 8);
  pBVar7 = (BaseVector3 *)(this + 0x174);
  fVar2 = (fVar2 + fVar3) * _DAT_086a3d9c;
  fVar3 = _DAT_086a3d9c * (fVar4 + fVar5);
  *(float *)param_1 = (fVar1 + fVar9) * _DAT_086a3d9c;
  *(float *)(param_1 + 4) = fVar2;
  *(float *)(param_1 + 8) = fVar3;
  *param_2 = 0.0;
  uVar8 = 0;
  do {
    fVar1 = *param_2;
    fVar9 = distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                      ((BaseVector3 *)param_1,pBVar7);
    if (fVar9 <= fVar1) {
      fVar9 = fVar1;
    }
    uVar8 = uVar8 + 1;
    pBVar7 = pBVar7 + 0xc;
    *param_2 = fVar9;
  } while (uVar8 < 8);
  *param_2 = SQRT(fVar9);
  return;
}


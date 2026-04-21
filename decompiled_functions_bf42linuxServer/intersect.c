// Original: intersect
// Cleaned: intersect
// Address: 0x083C6E50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::(anonymous namespace)::intersect(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Ray3 const&, float&, float&, float&) */

undefined4
dice::ref2::geom::(anonymous_namespace)::intersect
          (Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Ray3 *param_4,float *param_5,float *param_6,
          float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar1 = *(float *)param_2 - *(float *)param_1;
  fVar2 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  fVar4 = *(float *)param_3 - *(float *)param_1;
  fVar5 = *(float *)(param_3 + 4) - *(float *)(param_1 + 4);
  fVar7 = *(float *)(param_3 + 8) - *(float *)(param_1 + 8);
  fVar10 = *(float *)(param_4 + 0x10) * fVar7 - *(float *)(param_4 + 0x14) * fVar5;
  fVar13 = *(float *)(param_4 + 0x14) * fVar4 - fVar7 * *(float *)(param_4 + 0xc);
  fVar12 = *(float *)(param_4 + 0xc) * fVar5 - fVar4 * *(float *)(param_4 + 0x10);
  fVar11 = fVar12 * fVar3 + fVar1 * fVar10 + fVar13 * fVar2;
  if ((fVar11 <= _DAT_0869e078) || (_DAT_086856a4 <= fVar11)) {
    fVar11 = 1.0 / fVar11;
    fVar9 = *(float *)param_4 - *(float *)param_1;
    fVar6 = *(float *)(param_4 + 4) - *(float *)(param_1 + 4);
    fVar8 = *(float *)(param_4 + 8) - *(float *)(param_1 + 8);
    fVar10 = (fVar12 * fVar8 + fVar10 * fVar9 + fVar13 * fVar6) * fVar11;
    *param_6 = fVar10;
    if ((0.0 <= fVar10) && (fVar10 <= 1.0)) {
      fVar10 = fVar6 * fVar3 - fVar8 * fVar2;
      fVar3 = fVar8 * fVar1 - fVar3 * fVar9;
      fVar1 = fVar9 * fVar2 - fVar1 * fVar6;
      fVar2 = (*(float *)(param_4 + 0x14) * fVar1 +
              *(float *)(param_4 + 0x10) * fVar3 + *(float *)(param_4 + 0xc) * fVar10) * fVar11;
      *param_7 = fVar2;
      if ((0.0 <= fVar2) && (*param_6 + fVar2 <= 1.0)) {
        *param_5 = (fVar10 * fVar4 + fVar3 * fVar5 + fVar1 * fVar7) * fVar11;
        return 1;
      }
    }
  }
  return 0;
}


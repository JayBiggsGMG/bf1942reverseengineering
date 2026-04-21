/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::transformVec
 * Entry: 00839034
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::transformVec(dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> >&) const */

BaseVector3 * __thiscall
dice::ref2::BaseMatrix4<float>::transformVec(BaseMatrix4<float> *this,BaseVector3 *param_1)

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
  
  fVar9 = *(float *)(param_1 + 4);
  fVar10 = *(float *)param_1;
  fVar11 = *(float *)(param_1 + 8);
  fVar1 = *(float *)(this + 0x14);
  fVar2 = *(float *)(this + 0x18);
  fVar3 = *(float *)(this + 4);
  fVar4 = *(float *)(this + 8);
  fVar5 = *(float *)(this + 0x24);
  fVar6 = *(float *)(this + 0x28);
  fVar7 = *(float *)(this + 0x38);
  fVar8 = *(float *)(this + 0x34);
  *(float *)param_1 =
       *(float *)(this + 0x30) +
       *(float *)(this + 0x20) * fVar11 + *(float *)this * fVar10 + *(float *)(this + 0x10) * fVar9;
  *(float *)(param_1 + 4) = fVar8 + fVar5 * fVar11 + fVar3 * fVar10 + fVar1 * fVar9;
  *(float *)(param_1 + 8) = fVar7 + fVar6 * fVar11 + fVar4 * fVar10 + fVar2 * fVar9;
  return param_1;
}



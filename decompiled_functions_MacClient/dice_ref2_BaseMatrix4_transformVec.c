/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::transformVec
 * Entry: 0083551c
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::transformVec(dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&, dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> >&) const */

BaseVector3 * __thiscall
dice::ref2::BaseMatrix4<float>::transformVec
          (BaseMatrix4<float> *this,BaseVector3 *param_1,BaseVector3 *param_2)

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
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(this + 0x14);
  fVar3 = *(float *)param_1;
  fVar4 = *(float *)(this + 0x18);
  fVar5 = *(float *)(this + 4);
  fVar6 = *(float *)(this + 8);
  fVar7 = *(float *)(param_1 + 8);
  fVar8 = *(float *)(this + 0x24);
  fVar9 = *(float *)(this + 0x28);
  fVar10 = *(float *)(this + 0x34);
  fVar11 = *(float *)(this + 0x38);
  *(float *)param_2 =
       *(float *)(this + 0x30) +
       *(float *)(this + 0x20) * fVar7 + *(float *)this * fVar3 + *(float *)(this + 0x10) * fVar1;
  *(float *)(param_2 + 4) = fVar10 + fVar8 * fVar7 + fVar5 * fVar3 + fVar2 * fVar1;
  *(float *)(param_2 + 8) = fVar11 + fVar9 * fVar7 + fVar6 * fVar3 + fVar4 * fVar1;
  return param_2;
}



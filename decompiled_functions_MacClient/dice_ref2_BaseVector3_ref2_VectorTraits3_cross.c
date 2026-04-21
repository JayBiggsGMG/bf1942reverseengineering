/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
 * Entry: 007fd540
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float>
   >::cross(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&) */

void __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,BaseVector3 *param_1,
          BaseVector3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = *(float *)param_1;
  fVar5 = *(float *)(param_1 + 4);
  fVar6 = *(float *)param_2;
  *(float *)this = fVar5 * fVar3 - fVar1 * fVar2;
  *(float *)(this + 4) = fVar1 * fVar6 - fVar4 * fVar3;
  *(float *)(this + 8) = fVar4 * fVar2 - fVar5 * fVar6;
  return;
}



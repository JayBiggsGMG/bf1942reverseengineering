/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::interpolate
 * Entry: 00883c68
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float>
   >::interpolate(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&, float) */

void __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::interpolate
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,BaseVector3 *param_1,
          BaseVector3 *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar5 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = uVar4;
  fVar1 = *(float *)param_2;
  *(undefined4 *)(this + 8) = uVar5;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  *(float *)this = *(float *)this + (fVar1 - *(float *)this) * param_3;
  *(float *)(this + 4) = *(float *)(this + 4) + (fVar2 - *(float *)(this + 4)) * param_3;
  *(float *)(this + 8) = *(float *)(this + 8) + (fVar3 - *(float *)(this + 8)) * param_3;
  return;
}



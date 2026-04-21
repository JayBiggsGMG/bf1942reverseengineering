/*
 * Program: Battlefield 1942
 * Function: dice::ref2::componentWiseMult<float,dice::ref2::VectorTraits3<float>>
 * Entry: 00835810
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >
   dice::ref2::componentWiseMult<float, dice::ref2::VectorTraits3<float>
   >(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >) */

void __thiscall
dice::ref2::componentWiseMult<float,dice::ref2::VectorTraits3<float>>
          (ref2 *this,float *param_1,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_1[1];
  fVar2 = param_3[1];
  fVar3 = param_1[2];
  fVar4 = param_3[2];
  *(float *)this = *param_1 * *param_3;
  *(float *)(this + 4) = fVar1 * fVar2;
  *(float *)(this + 8) = fVar3 * fVar4;
  return;
}



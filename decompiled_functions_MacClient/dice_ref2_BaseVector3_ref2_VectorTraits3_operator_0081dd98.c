/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
 * Entry: 0081dd98
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float>
   >::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >
   const&) const */

void __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,BaseVector3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_r5;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = in_r5[1];
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = in_r5[2];
  *(float *)this = *(float *)param_1 - *in_r5;
  *(float *)(this + 4) = fVar1 - fVar2;
  *(float *)(this + 8) = fVar3 - fVar4;
  return;
}



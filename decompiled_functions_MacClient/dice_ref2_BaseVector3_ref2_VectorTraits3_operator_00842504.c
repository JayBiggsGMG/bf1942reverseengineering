/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+=
 * Entry: 00842504
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float>
   >::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >
   const&) */

void __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+=
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,BaseVector3 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  *(float *)this = *(float *)this + *(float *)param_1;
  *(float *)(this + 4) = *(float *)(this + 4) + fVar1;
  *(float *)(this + 8) = *(float *)(this + 8) + fVar2;
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
 * Entry: 0080a2c8
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float>
   >::TEMPNAMEPLACEHOLDERVALUE(float) const */

void __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,float param_1)

{
  float fVar1;
  float fVar2;
  float *in_r4;
  
  fVar1 = in_r4[1];
  fVar2 = in_r4[2];
  *(float *)this = *in_r4 * param_1;
  *(float *)(this + 4) = fVar1 * param_1;
  *(float *)(this + 8) = fVar2 * param_1;
  return;
}



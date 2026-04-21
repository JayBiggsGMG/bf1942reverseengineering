/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator/
 * Entry: 00832f40
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float>
   >::TEMPNAMEPLACEHOLDERVALUE(float) const */

void __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator/
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_r4;
  
  fVar1 = in_r4[1];
  fVar2 = in_r4[2];
  fVar3 = 1.0 / param_1;
  *(float *)this = *in_r4 * fVar3;
  *(float *)(this + 4) = fVar1 * fVar3;
  *(float *)(this + 8) = fVar2 * fVar3;
  return;
}



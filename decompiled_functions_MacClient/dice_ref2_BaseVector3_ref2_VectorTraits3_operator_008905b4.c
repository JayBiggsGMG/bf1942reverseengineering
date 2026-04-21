/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
 * Entry: 008905b4
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >::TEMPNAMEPLACEHOLDERVALUE()
   const */

void __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this)

{
  float fVar1;
  float fVar2;
  float *in_r4;
  
  fVar1 = in_r4[1];
  fVar2 = in_r4[2];
  *(float *)this = -*in_r4;
  *(float *)(this + 4) = -fVar1;
  *(float *)(this + 8) = -fVar2;
  return;
}



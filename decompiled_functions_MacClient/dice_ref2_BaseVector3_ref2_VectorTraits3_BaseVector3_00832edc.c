/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
 * Entry: 00832edc
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >::BaseVector3(float const*) */

void __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[1];
  *(float *)this = *param_1;
  fVar2 = param_1[2];
  *(float *)(this + 4) = fVar1;
  *(float *)(this + 8) = fVar2;
  return;
}



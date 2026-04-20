/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
 * Entry: 007fd580
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >::BaseVector3(float, float,
   float) */

void __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,float param_1,float param_2,
          float param_3)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  *(float *)(this + 8) = param_3;
  return;
}



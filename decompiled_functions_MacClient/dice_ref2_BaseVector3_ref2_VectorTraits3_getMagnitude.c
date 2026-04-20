/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude
 * Entry: 0081dd58
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >::getMagnitude() const */

double __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this)

{
  double dVar1;
  
  dVar1 = (double)_sqrt((double)(*(float *)(this + 8) * *(float *)(this + 8) +
                                *(float *)this * *(float *)this +
                                *(float *)(this + 4) * *(float *)(this + 4)));
  return (double)(float)dVar1;
}



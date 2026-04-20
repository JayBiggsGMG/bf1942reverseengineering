/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
 * Entry: 0081b250
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >::getMagnitudeSqr() const */

double __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this)

{
  return (double)(*(float *)(this + 8) * *(float *)(this + 8) +
                 *(float *)this * *(float *)this + *(float *)(this + 4) * *(float *)(this + 4));
}



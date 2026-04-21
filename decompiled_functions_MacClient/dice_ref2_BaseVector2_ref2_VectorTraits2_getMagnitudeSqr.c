/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getMagnitudeSqr
 * Entry: 008d536c
 * Naming: semantic
 */


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> >::getMagnitudeSqr() const */

double __thiscall
dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getMagnitudeSqr
          (BaseVector2<float,dice::ref2::VectorTraits2<float>> *this)

{
  return (double)(*(float *)this * *(float *)this + *(float *)(this + 4) * *(float *)(this + 4));
}



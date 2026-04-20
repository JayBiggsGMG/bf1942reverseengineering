/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getMagnitude
 * Entry: 008e0444
 * Naming: semantic
 */


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> >::getMagnitude() const */

double __thiscall
dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getMagnitude
          (BaseVector2<float,dice::ref2::VectorTraits2<float>> *this)

{
  double dVar1;
  
  dVar1 = (double)_sqrt((double)(*(float *)this * *(float *)this +
                                *(float *)(this + 4) * *(float *)(this + 4)));
  return (double)(float)dVar1;
}



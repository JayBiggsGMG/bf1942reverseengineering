/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BasePlane3<float>::distanceToPoint
 * Entry: 0082c46c
 * Naming: semantic
 */


/* dice::ref2::BasePlane3<float>::distanceToPoint(dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&) const */

double __thiscall
dice::ref2::BasePlane3<float>::distanceToPoint(BasePlane3<float> *this,BaseVector3 *param_1)

{
  return (double)(*(float *)(this + 0xc) +
                 *(float *)(this + 8) * *(float *)(param_1 + 8) +
                 *(float *)this * *(float *)param_1 + *(float *)(this + 4) * *(float *)(param_1 + 4)
                 );
}



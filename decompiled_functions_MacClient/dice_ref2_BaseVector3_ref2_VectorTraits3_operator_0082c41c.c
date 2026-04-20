/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator!=
 * Entry: 0082c41c
 * Naming: semantic
 */


/* __bool8 dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float>
   >::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >
   const&) const */

undefined8 __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator!=
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,BaseVector3 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (((*(float *)this != *(float *)param_1) || (*(float *)(this + 4) != *(float *)(param_1 + 4)))
     || (*(float *)(this + 8) != *(float *)(param_1 + 8))) {
    uVar1 = 1;
  }
  return uVar1;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator==
 * Entry: 008355b0
 * Naming: semantic
 */


/* __bool8 dice::ref2::BaseVector4<float, dice::ref2::VectorTraits4<float>
   >::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::BaseVector4<float, dice::ref2::VectorTraits4<float> >
   const&) const */

undefined8 __thiscall
dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator==
          (BaseVector4<float,dice::ref2::VectorTraits4<float>> *this,BaseVector4 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if ((((*(float *)this == *(float *)param_1) && (*(float *)(this + 4) == *(float *)(param_1 + 4)))
      && (*(float *)(this + 8) == *(float *)(param_1 + 8))) &&
     (*(float *)(this + 0xc) == *(float *)(param_1 + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}



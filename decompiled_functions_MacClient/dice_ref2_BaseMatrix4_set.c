/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::set
 * Entry: 008225f0
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::set(dice::ref2::BaseVector4<float,
   dice::ref2::VectorTraits4<float> > const&, dice::ref2::BaseVector4<float,
   dice::ref2::VectorTraits4<float> > const&, dice::ref2::BaseVector4<float,
   dice::ref2::VectorTraits4<float> > const&, dice::ref2::BaseVector4<float,
   dice::ref2::VectorTraits4<float> > const&) */

BaseMatrix4<float> * __thiscall
dice::ref2::BaseMatrix4<float>::set
          (BaseMatrix4<float> *this,BaseVector4 *param_1,BaseVector4 *param_2,BaseVector4 *param_3,
          BaseVector4 *param_4)

{
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator=
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,param_1);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator=
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),param_2);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator=
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),param_3);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator=
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x30),param_4);
  return this;
}



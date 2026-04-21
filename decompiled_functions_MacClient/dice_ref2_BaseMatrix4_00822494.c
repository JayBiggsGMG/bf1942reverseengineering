/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::BaseMatrix4
 * Entry: 00822494
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::BaseMatrix4(dice::ref2::BaseMatrix4<float> const&) */

void __thiscall
dice::ref2::BaseMatrix4<float>::BaseMatrix4(BaseMatrix4<float> *this,BaseMatrix4 *param_1)

{
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,(BaseVector4 *)param_1);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),
             (BaseVector4 *)(param_1 + 0x10));
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),
             (BaseVector4 *)(param_1 + 0x20));
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x30),
             (BaseVector4 *)(param_1 + 0x30));
  return;
}



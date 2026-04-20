/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Vec4::operator=
 * Entry: 008c59cc
 * Naming: semantic
 */


/* dice::ref2::Vec4::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::Vec4 const&) */

Vec4 * __thiscall dice::ref2::Vec4::operator=(Vec4 *this,Vec4 *param_1)

{
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator=
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,(BaseVector4 *)param_1);
  return this;
}



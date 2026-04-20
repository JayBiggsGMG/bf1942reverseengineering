/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Vec3::operator=
 * Entry: 008229cc
 * Naming: semantic
 */


/* dice::ref2::Vec3::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::Vec3 const&) */

Vec3 * __thiscall dice::ref2::Vec3::operator=(Vec3 *this,Vec3 *param_1)

{
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)this,(BaseVector3 *)param_1);
  return this;
}



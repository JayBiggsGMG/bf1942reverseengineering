/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Vec2::operator=
 * Entry: 00822c78
 * Naming: semantic
 */


/* dice::ref2::Vec2::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::Vec2 const&) */

Vec2 * __thiscall dice::ref2::Vec2::operator=(Vec2 *this,Vec2 *param_1)

{
  BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator=
            ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)this,(BaseVector2 *)param_1);
  return this;
}



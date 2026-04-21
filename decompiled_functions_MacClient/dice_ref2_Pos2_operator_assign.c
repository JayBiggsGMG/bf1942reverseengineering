/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Pos2::operator=
 * Entry: 008eb214
 * Naming: semantic
 */


/* dice::ref2::Pos2::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::Pos2 const&) */

Pos2 * __thiscall dice::ref2::Pos2::operator=(Pos2 *this,Pos2 *param_1)

{
  BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator=
            ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)this,(BaseVector2 *)param_1);
  return this;
}



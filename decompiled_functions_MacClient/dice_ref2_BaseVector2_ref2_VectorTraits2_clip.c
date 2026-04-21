/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::clip
 * Entry: 008223bc
 * Naming: semantic
 */


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> >::clip() */

BaseVector2<float,dice::ref2::VectorTraits2<float>> * __thiscall
dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::clip
          (BaseVector2<float,dice::ref2::VectorTraits2<float>> *this)

{
  VectorTraits2<float>::clip((float *)this);
  return this;
}



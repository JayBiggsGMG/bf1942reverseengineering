/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::clip
 * Entry: 008222ec
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >::clip() */

BaseVector3<float,dice::ref2::VectorTraits3<float>> * __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::clip
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this)

{
  VectorTraits3<float>::clip((float *)this);
  return this;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::getRelativePosition
 * Entry: 00800054
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::getRelativePosition() const */

undefined4 * dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::getRelativePosition(void)

{
  if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
    DAT_009751d4 = 0.0;
    DAT_009751d8 = 0.0;
    __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
  }
  return &BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
}



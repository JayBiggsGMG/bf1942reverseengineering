// Original: getRelativePosition
// Cleaned: getRelativePosition
// Address: 0x0819A970


/* dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::getRelativePosition() const */

undefined4 * dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::getRelativePosition(void)

{
  if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0;
    DAT_08770e94 = 0;
    DAT_08770e98 = 0;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
  }
  return &BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
}


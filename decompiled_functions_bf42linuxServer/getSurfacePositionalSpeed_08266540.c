// Original: getSurfacePositionalSpeed
// Cleaned: getSurfacePositionalSpeed
// Address: 0x08266540


/* dice::ref2::world::StaticResponsePhysics::getSurfacePositionalSpeed() const */

undefined4 * dice::ref2::world::StaticResponsePhysics::getSurfacePositionalSpeed(void)

{
  if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0;
    DAT_08770e94 = 0;
    DAT_08770e98 = 0;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
  }
  return &BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
}


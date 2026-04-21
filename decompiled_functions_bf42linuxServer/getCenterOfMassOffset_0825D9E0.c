// Original: getCenterOfMassOffset
// Cleaned: getCenterOfMassOffset
// Address: 0x0825D9E0


/* dice::ref2::world::PointPhysicsNode::getCenterOfMassOffset() const */

undefined4 * dice::ref2::world::PointPhysicsNode::getCenterOfMassOffset(void)

{
  if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0;
    DAT_08770e94 = 0;
    DAT_08770e98 = 0;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
  }
  return &BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
}


// Original: getRotationalFriction
// Cleaned: getRotationalFriction
// Address: 0x0825DAA0


/* dice::ref2::world::PointPhysicsNode::getRotationalFriction() const */

undefined4 * dice::ref2::world::PointPhysicsNode::getRotationalFriction(void)

{
  if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0;
    DAT_08770e94 = 0;
    DAT_08770e98 = 0;
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
  }
  return &BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
}


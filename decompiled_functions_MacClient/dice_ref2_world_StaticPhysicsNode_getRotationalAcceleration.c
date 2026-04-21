/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticPhysicsNode::getRotationalAcceleration
 * Entry: 007fb364
 * Naming: semantic
 */


/* dice::ref2::world::StaticPhysicsNode::getRotationalAcceleration() const */

undefined4 * dice::ref2::world::StaticPhysicsNode::getRotationalAcceleration(void)

{
  if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
    DAT_009751d4 = 0.0;
    DAT_009751d8 = 0.0;
    __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
  }
  return &BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::getRotationalSpeed
 * Entry: 00036a30
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::getRotationalSpeed() const */

PhysicsNode * __thiscall dice::ref2::world::PhysicsNode::getRotationalSpeed(PhysicsNode *this)

{
  PhysicsNode *pPVar1;
  
  if (*(int *)(*(int *)(this + 0xc) + 0x50) == 0) {
    pPVar1 = this + 0x1c;
  }
  else {
    if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
      DAT_009751d4 = 0.0;
      DAT_009751d8 = 0.0;
      __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
    }
    pPVar1 = (PhysicsNode *)&BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
  }
  return pPVar1;
}



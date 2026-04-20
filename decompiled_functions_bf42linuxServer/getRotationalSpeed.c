// Original: getRotationalSpeed
// Cleaned: getRotationalSpeed
// Address: 0x0825BB50


/* dice::ref2::world::PhysicsNode::getRotationalSpeed() const */

PhysicsNode * __thiscall dice::ref2::world::PhysicsNode::getRotationalSpeed(PhysicsNode *this)

{
  PhysicsNode *pPVar1;
  
  if (*(int *)(*(int *)(this + 0xc) + 0x50) == 0) {
    pPVar1 = this + 0x1c;
  }
  else {
    if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0;
      DAT_08770e94 = 0;
      DAT_08770e98 = 0;
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
    }
    pPVar1 = (PhysicsNode *)&BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
  }
  return pPVar1;
}


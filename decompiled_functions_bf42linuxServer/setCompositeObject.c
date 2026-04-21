// Original: setCompositeObject
// Cleaned: setCompositeObject
// Address: 0x08259DE0


/* dice::ref2::world::PhysicsNode::setCompositeObject(dice::ref2::world::ICompositeObject*) */

void __thiscall
dice::ref2::world::PhysicsNode::setCompositeObject(PhysicsNode *this,ICompositeObject *param_1)

{
  *(ICompositeObject **)(this + 0xc) = param_1;
  return;
}


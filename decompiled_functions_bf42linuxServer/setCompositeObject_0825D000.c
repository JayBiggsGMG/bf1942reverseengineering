// Original: setCompositeObject
// Cleaned: setCompositeObject
// Address: 0x0825D000


/* dice::ref2::world::PointPhysicsNode::setCompositeObject(dice::ref2::world::ICompositeObject*) */

void __thiscall
dice::ref2::world::PointPhysicsNode::setCompositeObject
          (PointPhysicsNode *this,ICompositeObject *param_1)

{
  *(ICompositeObject **)(this + 0xc) = param_1;
  return;
}


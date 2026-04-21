// Original: setCompositeObject
// Cleaned: setCompositeObject
// Address: 0x082654E0


/* dice::ref2::world::StaticPhysicsNode::setCompositeObject(dice::ref2::world::ICompositeObject*) */

void __thiscall
dice::ref2::world::StaticPhysicsNode::setCompositeObject
          (StaticPhysicsNode *this,ICompositeObject *param_1)

{
  *(ICompositeObject **)(this + 0xc) = param_1;
  return;
}


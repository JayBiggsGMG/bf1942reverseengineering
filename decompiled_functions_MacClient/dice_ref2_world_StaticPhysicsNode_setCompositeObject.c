/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticPhysicsNode::setCompositeObject
 * Entry: 0004026c
 * Naming: semantic
 */


/* dice::ref2::world::StaticPhysicsNode::setCompositeObject(dice::ref2::world::ICompositeObject*) */

void __thiscall
dice::ref2::world::StaticPhysicsNode::setCompositeObject
          (StaticPhysicsNode *this,ICompositeObject *param_1)

{
  *(ICompositeObject **)(this + 0xc) = param_1;
  return;
}



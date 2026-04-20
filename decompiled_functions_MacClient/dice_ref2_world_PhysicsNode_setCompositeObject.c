/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::setCompositeObject
 * Entry: 000349b8
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::setCompositeObject(dice::ref2::world::ICompositeObject*) */

void __thiscall
dice::ref2::world::PhysicsNode::setCompositeObject(PhysicsNode *this,ICompositeObject *param_1)

{
  *(ICompositeObject **)(this + 0xc) = param_1;
  return;
}



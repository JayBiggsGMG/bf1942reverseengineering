/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::setCompositeObject
 * Entry: 00038008
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::setCompositeObject(dice::ref2::world::ICompositeObject*) */

void __thiscall
dice::ref2::world::PointPhysicsNode::setCompositeObject
          (PointPhysicsNode *this,ICompositeObject *param_1)

{
  *(ICompositeObject **)(this + 0xc) = param_1;
  return;
}



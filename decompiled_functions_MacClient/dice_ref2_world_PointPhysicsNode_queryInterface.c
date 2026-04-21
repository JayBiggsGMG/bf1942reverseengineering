/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::queryInterface
 * Entry: 007fa644
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::queryInterface(unsigned int) const */

PointPhysicsNode * __thiscall
dice::ref2::world::PointPhysicsNode::queryInterface(PointPhysicsNode *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c422)) {
    this = (PointPhysicsNode *)0x0;
  }
  return this;
}



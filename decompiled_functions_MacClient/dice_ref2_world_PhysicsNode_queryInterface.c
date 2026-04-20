/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::queryInterface
 * Entry: 007f8464
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::queryInterface(unsigned int) const */

PhysicsNode * __thiscall
dice::ref2::world::PhysicsNode::queryInterface(PhysicsNode *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c422)) {
    this = (PhysicsNode *)0x0;
  }
  return this;
}



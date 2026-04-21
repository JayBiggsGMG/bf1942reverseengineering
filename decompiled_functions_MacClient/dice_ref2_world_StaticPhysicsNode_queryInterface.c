/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::StaticPhysicsNode::queryInterface
 * Entry: 007fb19c
 * Naming: semantic
 */


/* dice::ref2::world::StaticPhysicsNode::queryInterface(unsigned int) const */

StaticPhysicsNode * __thiscall
dice::ref2::world::StaticPhysicsNode::queryInterface(StaticPhysicsNode *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c422)) {
    this = (StaticPhysicsNode *)0x0;
  }
  return this;
}



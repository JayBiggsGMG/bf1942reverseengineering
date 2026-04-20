/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::getParent
 * Entry: 000366ac
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::getParent() const */

undefined4 __thiscall dice::ref2::world::PhysicsNode::getParent(PhysicsNode *this)

{
  if (*(int *)(*(int *)(this + 0xc) + 0x50) != 0) {
    return *(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0x50) + 0x60);
  }
  return 0;
}



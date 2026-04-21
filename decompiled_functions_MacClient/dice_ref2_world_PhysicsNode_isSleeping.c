/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::isSleeping
 * Entry: 007f9fcc
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::isSleeping() const */

ulonglong __thiscall dice::ref2::world::PhysicsNode::isSleeping(PhysicsNode *this)

{
  return (0x100000001 << (LZCOUNT(*(undefined4 *)(this + 0x94)) & 0x1fU) |
         0x100000001U >> 0x40 - (LZCOUNT(*(undefined4 *)(this + 0x94)) & 0x1fU)) & 1;
}



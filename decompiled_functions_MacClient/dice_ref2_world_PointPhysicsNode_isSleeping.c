/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::isSleeping
 * Entry: 007fa9b4
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::isSleeping() const */

ulonglong __thiscall dice::ref2::world::PointPhysicsNode::isSleeping(PointPhysicsNode *this)

{
  return (0x100000001 << (LZCOUNT(*(undefined4 *)(this + 0x4c)) & 0x1fU) |
         0x100000001U >> 0x40 - (LZCOUNT(*(undefined4 *)(this + 0x4c)) & 0x1fU)) & 1;
}



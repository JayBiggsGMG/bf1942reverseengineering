/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::Node::isLeaf
 * Entry: 0082c87c
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::Node::isLeaf() const */

ulonglong __thiscall dice::ref2::world::BinTreeCuller::Node::isLeaf(Node *this)

{
  return (ulonglong)(LZCOUNT(*(undefined4 *)this) << 0x20) >> 0x25;
}



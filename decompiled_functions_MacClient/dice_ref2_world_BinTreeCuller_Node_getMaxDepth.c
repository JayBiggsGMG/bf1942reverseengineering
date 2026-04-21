/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::Node::getMaxDepth
 * Entry: 0082c83c
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::Node::getMaxDepth() const */

undefined2 __thiscall dice::ref2::world::BinTreeCuller::Node::getMaxDepth(Node *this)

{
  undefined2 uVar1;
  
  if (*(int *)this == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = *(undefined2 *)(this + 0x1e);
  }
  return uVar1;
}



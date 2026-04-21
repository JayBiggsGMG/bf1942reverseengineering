/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::Node::getWeight
 * Entry: 0082c85c
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::Node::getWeight() const */

undefined2 __thiscall dice::ref2::world::BinTreeCuller::Node::getWeight(Node *this)

{
  undefined2 uVar1;
  
  if (*(int *)this == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = *(undefined2 *)(this + 0x1c);
  }
  return uVar1;
}



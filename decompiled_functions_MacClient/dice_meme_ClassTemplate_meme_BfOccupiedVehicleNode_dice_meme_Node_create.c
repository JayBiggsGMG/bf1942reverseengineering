/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfOccupiedVehicleNode,dice::meme::Node>::create
 * Entry: 008cd1d0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfOccupiedVehicleNode, dice::meme::Node>::create() */

BfOccupiedVehicleNode *
dice::meme::ClassTemplate<dice::meme::BfOccupiedVehicleNode,dice::meme::Node>::create(void)

{
  BfOccupiedVehicleNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (BfOccupiedVehicleNode *)0x0) {
    BfOccupiedVehicleNode::BfOccupiedVehicleNode(this);
  }
  return this;
}



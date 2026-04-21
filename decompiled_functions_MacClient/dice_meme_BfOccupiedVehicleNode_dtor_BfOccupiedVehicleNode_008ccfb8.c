/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfOccupiedVehicleNode::~BfOccupiedVehicleNode
 * Entry: 008ccfb8
 * Naming: semantic
 */


/* dice::meme::BfOccupiedVehicleNode::~BfOccupiedVehicleNode() */

void __thiscall
dice::meme::BfOccupiedVehicleNode::~BfOccupiedVehicleNode(BfOccupiedVehicleNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}



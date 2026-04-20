/*
 * Program: Battlefield 1942
 * Function: dice::meme::SliderNode::~SliderNode
 * Entry: 008bb138
 * Naming: semantic
 */


/* dice::meme::SliderNode::~SliderNode() */

void __thiscall dice::meme::SliderNode::~SliderNode(SliderNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::meme::RememberingTabstopManagerNode::~RememberingTabstopManagerNode
 * Entry: 008bbbd0
 * Naming: semantic
 */


/* dice::meme::RememberingTabstopManagerNode::~RememberingTabstopManagerNode() */

void __thiscall
dice::meme::RememberingTabstopManagerNode::~RememberingTabstopManagerNode
          (RememberingTabstopManagerNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}



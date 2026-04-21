/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedRememberingTabstopManagerNode::~ExtendedRememberingTabstopManagerNode
 * Entry: 008bbc58
 * Naming: semantic
 */


/* dice::meme::ExtendedRememberingTabstopManagerNode::~ExtendedRememberingTabstopManagerNode() */

void __thiscall
dice::meme::ExtendedRememberingTabstopManagerNode::~ExtendedRememberingTabstopManagerNode
          (ExtendedRememberingTabstopManagerNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}



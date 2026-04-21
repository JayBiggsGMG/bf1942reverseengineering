/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariableEffectNode::~VariableEffectNode
 * Entry: 008b8f6c
 * Naming: semantic
 */


/* dice::meme::VariableEffectNode::~VariableEffectNode() */

void __thiscall dice::meme::VariableEffectNode::~VariableEffectNode(VariableEffectNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}



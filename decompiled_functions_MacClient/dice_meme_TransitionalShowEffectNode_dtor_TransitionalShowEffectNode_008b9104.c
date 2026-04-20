/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransitionalShowEffectNode::~TransitionalShowEffectNode
 * Entry: 008b9104
 * Naming: semantic
 */


/* dice::meme::TransitionalShowEffectNode::~TransitionalShowEffectNode() */

void __thiscall
dice::meme::TransitionalShowEffectNode::~TransitionalShowEffectNode
          (TransitionalShowEffectNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}



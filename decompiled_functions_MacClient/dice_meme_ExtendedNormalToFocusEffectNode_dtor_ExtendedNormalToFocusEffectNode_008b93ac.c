/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedNormalToFocusEffectNode::~ExtendedNormalToFocusEffectNode
 * Entry: 008b93ac
 * Naming: semantic
 */


/* dice::meme::ExtendedNormalToFocusEffectNode::~ExtendedNormalToFocusEffectNode() */

void __thiscall
dice::meme::ExtendedNormalToFocusEffectNode::~ExtendedNormalToFocusEffectNode
          (ExtendedNormalToFocusEffectNode *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR__Node_0093160c;
  Object::~Object((Object *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}



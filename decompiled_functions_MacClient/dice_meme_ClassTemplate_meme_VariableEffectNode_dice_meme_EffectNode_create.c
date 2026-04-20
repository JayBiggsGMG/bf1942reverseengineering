/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::VariableEffectNode,dice::meme::EffectNode>::create
 * Entry: 008b9fc8
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::VariableEffectNode, dice::meme::EffectNode>::create() */

EffectNode *
dice::meme::ClassTemplate<dice::meme::VariableEffectNode,dice::meme::EffectNode>::create(void)

{
  EffectNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (EffectNode *)0x0) {
    EffectNode::EffectNode(this,(Effect *)0x0);
    *(undefined ***)this = &PTR__VariableEffectNode_009311e8;
    *(undefined4 *)(this + 0xc) = 0;
  }
  return this;
}



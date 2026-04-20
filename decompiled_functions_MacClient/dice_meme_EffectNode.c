/*
 * Program: Battlefield 1942
 * Function: dice::meme::EffectNode::EffectNode
 * Entry: 005188d4
 * Naming: semantic
 */


/* dice::meme::EffectNode::EffectNode(dice::meme::Effect*) */

void __thiscall dice::meme::EffectNode::EffectNode(EffectNode *this,Effect *param_1)

{
  Node::Node((Node *)this);
  *(undefined ***)this = &PTR__EffectNode_009312bc;
  *(Effect **)(this + 8) = param_1;
  return;
}



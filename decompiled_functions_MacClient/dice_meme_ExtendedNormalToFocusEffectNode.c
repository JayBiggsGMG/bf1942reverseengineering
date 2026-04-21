/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedNormalToFocusEffectNode::ExtendedNormalToFocusEffectNode
 * Entry: 00519a64
 * Naming: semantic
 */


/* dice::meme::ExtendedNormalToFocusEffectNode::ExtendedNormalToFocusEffectNode(dice::meme::Effect*)
    */

void __thiscall
dice::meme::ExtendedNormalToFocusEffectNode::ExtendedNormalToFocusEffectNode
          (ExtendedNormalToFocusEffectNode *this,Effect *param_1)

{
  NormalToFocusEffectNode::NormalToFocusEffectNode((NormalToFocusEffectNode *)this,param_1);
  *(undefined ***)this = &PTR__ExtendedNormalToFocusEffectNode_00930b48;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x10) = 1.0;
  return;
}



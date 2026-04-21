/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedFocusToPressedEffectNode::ExtendedFocusToPressedEffectNode
 * Entry: 00519fb4
 * Naming: semantic
 */


/* dice::meme::ExtendedFocusToPressedEffectNode::ExtendedFocusToPressedEffectNode(dice::meme::Effect*)
    */

void __thiscall
dice::meme::ExtendedFocusToPressedEffectNode::ExtendedFocusToPressedEffectNode
          (ExtendedFocusToPressedEffectNode *this,Effect *param_1)

{
  FocusToPressedEffectNode::FocusToPressedEffectNode((FocusToPressedEffectNode *)this,param_1);
  *(undefined ***)this = &PTR__ExtendedFocusToPressedEffectNode_009309a0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x10) = 1.0;
  return;
}



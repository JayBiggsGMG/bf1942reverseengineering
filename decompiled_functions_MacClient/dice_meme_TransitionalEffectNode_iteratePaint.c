/*
 * Program: Battlefield 1942
 * Function: dice::meme::TransitionalEffectNode::iteratePaint
 * Entry: 005190a8
 * Naming: semantic
 */


/* dice::meme::TransitionalEffectNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::TransitionalEffectNode::iteratePaint
          (TransitionalEffectNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  EffectPipe *local_20;
  int local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  local_1c = *(int *)(this + 8);
  if ((local_1c == 0) || (local_14 = *(float *)(param_5 + 0xc), local_14 == 1.0)) {
    Node::iteratePaint((Node *)this,param_1,param_2,param_3,param_4,param_5);
  }
  else {
    local_18 = *(undefined4 *)(param_5 + 8);
    local_10 = *(undefined4 *)(param_5 + 0x10);
    local_c = *(undefined4 *)(param_5 + 0x14);
    local_20 = param_5;
    local_8 = local_14;
    Node::iteratePaint((Node *)this,param_1,param_2,param_3,param_4,(EffectPipe *)&local_20);
  }
  return;
}



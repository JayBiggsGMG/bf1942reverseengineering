/*
 * Program: Battlefield 1942
 * Function: dice::meme::EffectNode::iteratePaint
 * Entry: 0051898c
 * Naming: semantic
 */


/* dice::meme::EffectNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::EffectNode::iteratePaint
          (EffectNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  EffectPipe *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  
  local_2c = *(int *)(this + 8);
  if (local_2c == 0) {
    Node::iteratePaint((Node *)this,param_1,param_2,param_3,param_4,param_5);
  }
  else if (*(int *)(param_5 + 4) == 0) {
    *(int *)(param_5 + 4) = local_2c;
    *(float *)(param_5 + 0x18) = 1.0;
    Node::iteratePaint((Node *)this,param_1,param_2,param_3,param_4,param_5);
    *(undefined4 *)(param_5 + 4) = 0;
  }
  else {
    local_28 = *(undefined4 *)(param_5 + 8);
    local_24 = *(undefined4 *)(param_5 + 0xc);
    local_20 = *(undefined4 *)(param_5 + 0x10);
    local_1c = *(undefined4 *)(param_5 + 0x14);
    local_18 = 1.0;
    local_30 = param_5;
    Node::iteratePaint((Node *)this,param_1,param_2,param_3,param_4,(EffectPipe *)&local_30);
  }
  return;
}



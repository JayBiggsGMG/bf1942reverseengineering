/*
 * Program: Battlefield 1942
 * Function: dice::meme::DisableNode::iteratePaint
 * Entry: 0051783c
 * Naming: semantic
 */


/* dice::meme::DisableNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::DisableNode::iteratePaint
          (DisableNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  double dVar1;
  EffectPipe *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  if (*(int *)(param_5 + 4) == 0) {
    Node::iteratePaint((Node *)this,param_1,(Mode *)(this + 0x10),param_3,param_4,param_5);
  }
  else {
    local_2c = 0;
    local_28 = *(undefined4 *)(param_5 + 8);
    local_24 = *(undefined4 *)(param_5 + 0xc);
    local_20 = *(float *)(param_5 + 0x10);
    local_18 = 1.0;
    local_1c = *(float *)(this + 0x14);
    if (local_1c < 0.0) {
      local_1c = -(local_1c + 1.0);
    }
    local_30 = param_5;
    dVar1 = (double)Mode::paintDirection((System *)(this + 0x10),(Node *)param_1);
    local_20 = (float)dVar1;
    Node::iteratePaint((Node *)this,param_1,(Mode *)(this + 0x10),param_3,param_4,
                       (EffectPipe *)&local_30);
  }
  return;
}



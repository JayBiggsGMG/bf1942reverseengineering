/*
 * Program: Battlefield 1942
 * Function: dice::meme::NormalToFocusEffectNode::iteratePaint
 * Entry: 0051958c
 * Naming: semantic
 */


/* dice::meme::NormalToFocusEffectNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::NormalToFocusEffectNode::iteratePaint
          (NormalToFocusEffectNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  float fVar1;
  EffectPipe *local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  local_1c = *(int *)(this + 8);
  if (local_1c != 0) {
    local_8 = *(float *)(param_2 + 4);
    fVar1 = local_8;
    if (local_8 < 0.0) {
      fVar1 = -(local_8 + 1.0);
    }
    if (1.0 <= fVar1) {
      fVar1 = local_8;
      if (local_8 < 0.0) {
        fVar1 = -(local_8 + 1.0);
      }
      if (fVar1 < 2.0) {
        if (local_8 < 0.0) {
          local_8 = -(local_8 + 1.0);
        }
        local_8 = local_8 - 1.0;
        local_18 = *(undefined4 *)(param_5 + 8);
        local_14 = *(undefined4 *)(param_5 + 0xc);
        local_10 = *(undefined4 *)(param_5 + 0x10);
        local_c = *(undefined4 *)(param_5 + 0x14);
        local_20 = param_5;
        Node::iteratePaint((Node *)this,param_1,param_2,param_3,param_4,(EffectPipe *)&local_20);
        return;
      }
    }
  }
  Node::iteratePaint((Node *)this,param_1,param_2,param_3,param_4,param_5);
  return;
}



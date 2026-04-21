/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedFocusToPressedEffectNode::iteratePaint
 * Entry: 0051a018
 * Naming: semantic
 */


/* dice::meme::ExtendedFocusToPressedEffectNode::iteratePaint(dice::meme::System&,
   dice::meme::Mode&, dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::ExtendedFocusToPressedEffectNode::iteratePaint
          (ExtendedFocusToPressedEffectNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  float fVar1;
  float fVar2;
  EffectPipe *local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  local_1c = *(int *)(this + 8);
  if (local_1c != 0) {
    fVar1 = *(float *)(param_2 + 4);
    fVar2 = fVar1;
    if (fVar1 < 0.0) {
      fVar2 = -(fVar1 + 1.0);
    }
    if (2.0 <= fVar2) {
      fVar2 = fVar1;
      if (fVar1 < 0.0) {
        fVar2 = -(fVar1 + 1.0);
      }
      if (fVar2 < 3.0) {
        if (fVar1 < 0.0) {
          fVar1 = -(fVar1 + 1.0);
        }
        fVar2 = *(float *)(this + 0x10);
        local_8 = *(float *)(this + 0xc);
        if (fVar2 <= local_8) {
          local_8 = -((fVar1 - 2.0) * (local_8 - fVar2) - local_8);
        }
        else {
          local_8 = (fVar1 - 2.0) * (fVar2 - local_8) + local_8;
        }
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



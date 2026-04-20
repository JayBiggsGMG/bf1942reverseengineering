/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfFixedSliderNode::iteratePaint
 * Entry: 00603d44
 * Naming: semantic
 */


/* dice::meme::BfFixedSliderNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfFixedSliderNode::iteratePaint
          (BfFixedSliderNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  double dVar1;
  Rectangle aRStack_60 [8];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  EffectPipe *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  if (*(int *)(this + 0x48) != 0) {
    local_58 = *(undefined4 *)(param_3 + 8);
    local_54 = *(undefined4 *)(param_3 + 0xc);
    local_50 = *(undefined4 *)(param_3 + 0x10);
    local_4c = *(undefined4 *)(param_3 + 0x14);
    local_48 = *(undefined4 *)(param_3 + 0x18);
    calculateCursorRectangleFromNodeRect(this,aRStack_60);
    if (*(int *)(param_5 + 4) == 0) {
      (**(code **)(**(int **)(this + 0x48) + 0x58))
                (*(int **)(this + 0x48),param_1,(longlong)(int)this + 0x4c,aRStack_60,param_4,
                 param_5);
    }
    else {
      local_40 = 0;
      local_3c = *(undefined4 *)(param_5 + 8);
      local_38 = *(undefined4 *)(param_5 + 0xc);
      local_34 = *(float *)(param_5 + 0x10);
      local_2c = 1.0;
      local_30 = *(float *)(this + 0x50);
      if (local_30 < 0.0) {
        local_30 = -(local_30 + 1.0);
      }
      local_44 = param_5;
      dVar1 = (double)Mode::paintDirection((System *)(this + 0x4c),(Node *)param_1);
      local_34 = (float)dVar1;
      (**(code **)(**(int **)(this + 0x48) + 0x58))
                (*(int **)(this + 0x48),param_1,(longlong)(int)this + 0x4c,aRStack_60,param_4,
                 &local_44);
    }
  }
  Node::iteratePaint((Node *)this,param_1,param_2,param_3,param_4,param_5);
  return;
}



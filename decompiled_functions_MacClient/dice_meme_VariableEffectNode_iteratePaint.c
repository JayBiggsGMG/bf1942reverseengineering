/*
 * Program: Battlefield 1942
 * Function: dice::meme::VariableEffectNode::iteratePaint
 * Entry: 00518ba0
 * Naming: semantic
 */


/* dice::meme::VariableEffectNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::VariableEffectNode::iteratePaint
          (VariableEffectNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  double dVar1;
  EffectPipe *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  
  local_3c = *(int *)(this + 8);
  if (local_3c == 0) {
    Node::iteratePaint((Node *)this,param_1,param_2,param_3,param_4,param_5);
  }
  else if (*(int *)(param_5 + 4) == 0) {
    *(int *)(param_5 + 4) = local_3c;
    if (*(int **)(this + 0xc) == (int *)0x0) {
      *(float *)(param_5 + 0x18) = 1.0;
    }
    else {
      dVar1 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))();
      *(float *)(param_5 + 0x18) = (float)dVar1;
    }
    Node::iteratePaint((Node *)this,param_1,param_2,param_3,param_4,param_5);
    *(undefined4 *)(param_5 + 4) = 0;
  }
  else {
    local_38 = *(undefined4 *)(param_5 + 8);
    local_34 = *(undefined4 *)(param_5 + 0xc);
    local_30 = *(undefined4 *)(param_5 + 0x10);
    local_2c = *(undefined4 *)(param_5 + 0x14);
    local_28 = 1.0;
    local_40 = param_5;
    if (*(int **)(this + 0xc) == (int *)0x0) {
      local_28 = 1.0;
    }
    else {
      dVar1 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))();
      local_28 = (float)dVar1;
    }
    Node::iteratePaint((Node *)this,param_1,param_2,param_3,param_4,(EffectPipe *)&local_40);
  }
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::meme::TranslateNode::iteratePaint
 * Entry: 00520fec
 * Naming: semantic
 */


/* dice::meme::TranslateNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::TranslateNode::iteratePaint
          (TranslateNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  Rectangle aRStack_70 [8];
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  EffectPipe *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  local_68 = *(float *)(param_3 + 8);
  dVar3 = 0.0;
  local_64 = *(float *)(param_3 + 0xc);
  local_60 = *(undefined4 *)(param_3 + 0x10);
  local_5c = *(undefined4 *)(param_3 + 0x14);
  local_58 = *(undefined4 *)(param_3 + 0x18);
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    dVar3 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1,param_2);
  }
  piVar1 = *(int **)(this + 0xc);
  dVar2 = 0.0;
  if (piVar1 != (int *)0x0) {
    dVar2 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  }
  local_68 = (float)((double)local_68 + dVar3);
  local_64 = (float)((double)local_64 + dVar2);
  if (*(int *)(param_5 + 4) == 0) {
    Node::iteratePaint((Node *)this,param_1,(Mode *)(this + 0x10),aRStack_70,param_4,param_5);
  }
  else {
    local_50 = 0;
    local_4c = *(undefined4 *)(param_5 + 8);
    local_48 = *(undefined4 *)(param_5 + 0xc);
    local_44 = *(float *)(param_5 + 0x10);
    local_3c = 1.0;
    local_40 = *(float *)(this + 0x14);
    if (local_40 < 0.0) {
      local_40 = -(local_40 + 1.0);
    }
    local_54 = param_5;
    dVar3 = (double)Mode::paintDirection((System *)(this + 0x10),(Node *)param_1);
    local_44 = (float)dVar3;
    Node::iteratePaint((Node *)this,param_1,(Mode *)(this + 0x10),aRStack_70,param_4,
                       (EffectPipe *)&local_54);
  }
  return;
}



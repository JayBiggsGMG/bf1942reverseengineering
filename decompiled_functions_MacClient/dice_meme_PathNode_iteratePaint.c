/*
 * Program: Battlefield 1942
 * Function: dice::meme::PathNode::iteratePaint
 * Entry: 0051c0e8
 * Naming: semantic
 */


/* dice::meme::PathNode::iteratePaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::PathNode::iteratePaint
          (PathNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  int *piVar1;
  longlong lVar2;
  EffectPipe *local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  EffectPipe *local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  EffectPipe *local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  EffectPipe *local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  
  lVar2 = (longlong)(int)this;
  if (this[0x3c] == (PathNode)0x0) {
    if (*(int *)(this + 0xc) == *(int *)(this + 4)) {
      if (0.0 < *(float *)(this + 0x24)) {
        if (1.0 <= *(float *)(this + 0x24)) {
          Node::iteratePaint((Node *)this,param_1,(Mode *)(this + 0x14),param_3,param_4,param_5);
        }
        else {
          local_54 = 0;
          local_50 = *(float *)(param_5 + 8);
          local_48 = *(undefined4 *)(param_5 + 0x10);
          local_44 = *(undefined4 *)(param_5 + 0x14);
          local_40 = 1.0;
          if (0.0 <= local_50) {
            local_50 = 1.0;
          }
          local_4c = *(float *)(this + 0x24) * *(float *)(param_5 + 0xc);
          local_58 = param_5;
          Node::iteratePaint((Node *)this,param_1,(Mode *)(this + 0x14),param_3,param_4,
                             (EffectPipe *)&local_58);
        }
      }
    }
    else {
      Node::iteratePaint((Node *)this,param_1,(Mode *)(this + 0x14),param_3,param_4,param_5);
    }
    piVar1 = *(int **)(this + 0x10);
    if (piVar1 != (int *)0x0) {
      if (*(float *)(this + 0x30) <= 0.0) {
        (**(code **)(*piVar1 + 0x58))(piVar1,param_1,lVar2 + 0x1c,param_3,param_4,param_5);
      }
      else {
        local_38 = 0;
        local_30 = -(*(float *)(this + 0x30) * *(float *)(param_5 + 0xc) - 1.0);
        local_2c = *(undefined4 *)(param_5 + 0x10);
        local_28 = *(undefined4 *)(param_5 + 0x14);
        local_24 = 1.0;
        local_34 = -1.0;
        local_3c = param_5;
        (**(code **)(*piVar1 + 0x58))(piVar1,param_1,lVar2 + 0x1c,param_3,param_4,&local_3c);
      }
    }
  }
  else {
    piVar1 = *(int **)(this + 0x10);
    if (piVar1 != (int *)0x0) {
      if (*(float *)(this + 0x30) <= 0.0) {
        (**(code **)(*piVar1 + 0x58))(piVar1,param_1,lVar2 + 0x1c);
      }
      else {
        local_8c = 0;
        local_84 = -(*(float *)(this + 0x30) * *(float *)(param_5 + 0xc) - 1.0);
        local_80 = *(undefined4 *)(param_5 + 0x10);
        local_7c = *(undefined4 *)(param_5 + 0x14);
        local_78 = 1.0;
        local_88 = -1.0;
        local_90 = param_5;
        (**(code **)(*piVar1 + 0x58))(piVar1,param_1,lVar2 + 0x1c,param_3,param_4,&local_90);
      }
    }
    if (*(int *)(this + 0xc) == *(int *)(this + 4)) {
      if (0.0 < *(float *)(this + 0x24)) {
        if (1.0 <= *(float *)(this + 0x24)) {
          Node::iteratePaint((Node *)this,param_1,(Mode *)(this + 0x14),param_3,param_4,param_5);
        }
        else {
          local_70 = 0;
          local_6c = *(float *)(param_5 + 8);
          local_64 = *(undefined4 *)(param_5 + 0x10);
          local_60 = *(undefined4 *)(param_5 + 0x14);
          local_5c = 1.0;
          if (0.0 <= local_6c) {
            local_6c = 1.0;
          }
          local_68 = *(float *)(this + 0x24) * *(float *)(param_5 + 0xc);
          local_74 = param_5;
          Node::iteratePaint((Node *)this,param_1,(Mode *)(this + 0x14),param_3,param_4,
                             (EffectPipe *)&local_74);
        }
      }
    }
    else {
      Node::iteratePaint((Node *)this,param_1,(Mode *)(this + 0x14),param_3,param_4,param_5);
    }
  }
  return;
}



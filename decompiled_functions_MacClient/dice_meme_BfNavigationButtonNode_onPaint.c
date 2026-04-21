/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNavigationButtonNode::onPaint
 * Entry: 005ecca0
 * Naming: semantic
 */


/* dice::meme::BfNavigationButtonNode::onPaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfNavigationButtonNode::onPaint
          (BfNavigationButtonNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  Rectangle **ppRVar1;
  undefined1 *puVar2;
  Rectangle *local_180;
  undefined1 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined1 local_168;
  Rectangle *apRStack_164 [3];
  float local_158;
  float local_154;
  undefined4 local_150;
  float local_130;
  float local_12c;
  undefined4 local_128;
  float local_108;
  float local_104;
  undefined4 local_100;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  Rectangle *local_c4;
  undefined1 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_ac;
  undefined1 auStack_a8 [12];
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined1 auStack_8 [8];
  
  if (*(int *)(this + 0x2c) == 0) {
    return;
  }
  if ((this[0x3c] != (BfNavigationButtonNode)0x0) &&
     (((this[0x51] != (BfNavigationButtonNode)0x0 || (*(int *)(this + 0x54) == 2)) &&
      (*(int *)(this + 0x54) != 1)))) {
    local_170 = 0xffffffff;
    local_17c = 1;
    local_178 = 7;
    ppRVar1 = apRStack_164;
    local_174 = 8;
    local_16c = 0xffffffff;
    local_168 = 0;
    do {
      ppRVar1[6] = (Rectangle *)1.0;
      ppRVar1[7] = (Rectangle *)1.0;
      ppRVar1[8] = (Rectangle *)1.0;
      ppRVar1[9] = (Rectangle *)1.0;
      ppRVar1 = ppRVar1 + 10;
    } while (ppRVar1 != &local_c4);
    local_158 = *(float *)(param_3 + 8);
    local_154 = *(float *)(param_3 + 0xc);
    local_130 = local_158 + *(float *)(param_3 + 0x10);
    local_150 = *(undefined4 *)(param_3 + 0x18);
    local_104 = local_154 + *(float *)(param_3 + 0x14);
    local_180 = param_4;
    local_12c = local_154;
    local_128 = local_150;
    local_108 = local_130;
    local_100 = local_150;
    local_e0 = local_158;
    local_dc = local_104;
    local_d8 = local_150;
    EffectPipe::picturePaint(param_5,param_1,*(int *)(this + 0x2c),(PaintData *)&local_180);
    return;
  }
  if ((this[0x3c] == (BfNavigationButtonNode)0x0) &&
     (((this[0x51] == (BfNavigationButtonNode)0x0 && (*(int *)(this + 0x54) == 0)) ||
      (*(int *)(this + 0x54) == 3)))) {
    local_b4 = 0xffffffff;
    local_c0 = 1;
    local_bc = 7;
    puVar2 = auStack_a8;
    local_b8 = 8;
    local_b0 = 0xffffffff;
    local_ac = 0;
    do {
      *(float *)(puVar2 + 0x18) = 1.0;
      *(float *)(puVar2 + 0x1c) = 1.0;
      *(float *)(puVar2 + 0x20) = 1.0;
      *(float *)(puVar2 + 0x24) = 1.0;
      puVar2 = puVar2 + 0x28;
    } while (puVar2 != auStack_8);
    local_9c = *(float *)(param_3 + 8);
    local_98 = *(float *)(param_3 + 0xc);
    local_74 = local_9c + *(float *)(param_3 + 0x10);
    local_94 = *(undefined4 *)(param_3 + 0x18);
    local_48 = local_98 + *(float *)(param_3 + 0x14);
    local_c4 = param_4;
    local_70 = local_98;
    local_6c = local_94;
    local_4c = local_74;
    local_44 = local_94;
    local_24 = local_9c;
    local_20 = local_48;
    local_1c = local_94;
    EffectPipe::picturePaint(param_5,param_1,*(int *)(this + 0x2c),(PaintData *)&local_c4);
  }
  return;
}



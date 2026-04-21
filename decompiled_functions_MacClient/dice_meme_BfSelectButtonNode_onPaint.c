/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfSelectButtonNode::onPaint
 * Entry: 005ed694
 * Naming: semantic
 */


/* dice::meme::BfSelectButtonNode::onPaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfSelectButtonNode::onPaint
          (BfSelectButtonNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  undefined1 *puVar1;
  Rectangle *local_c0;
  undefined1 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8;
  undefined1 auStack_a4 [12];
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined1 auStack_4 [4];
  
  if (*(int *)(this + 0x2c) != 0) {
    local_b0 = 0xffffffff;
    local_bc = 1;
    local_b8 = 7;
    puVar1 = auStack_a4;
    local_b4 = 8;
    local_ac = 0xffffffff;
    local_a8 = 0;
    do {
      *(float *)(puVar1 + 0x18) = 1.0;
      *(float *)(puVar1 + 0x1c) = 1.0;
      *(float *)(puVar1 + 0x20) = 1.0;
      *(float *)(puVar1 + 0x24) = 1.0;
      puVar1 = puVar1 + 0x28;
    } while (puVar1 != auStack_4);
    local_98 = *(float *)(param_3 + 8);
    local_94 = *(float *)(param_3 + 0xc);
    local_70 = local_98 + *(float *)(param_3 + 0x10);
    local_90 = *(undefined4 *)(param_3 + 0x18);
    local_44 = local_94 + *(float *)(param_3 + 0x14);
    local_c0 = param_4;
    local_6c = local_94;
    local_68 = local_90;
    local_48 = local_70;
    local_40 = local_90;
    local_20 = local_98;
    local_1c = local_44;
    local_18 = local_90;
    EffectPipe::picturePaint(param_5,param_1,*(int *)(this + 0x2c),(PaintData *)&local_c0);
  }
  return;
}



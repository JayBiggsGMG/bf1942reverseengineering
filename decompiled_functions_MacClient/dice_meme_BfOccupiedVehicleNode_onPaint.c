/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfOccupiedVehicleNode::onPaint
 * Entry: 005fe49c
 * Naming: semantic
 */


/* dice::meme::BfOccupiedVehicleNode::onPaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfOccupiedVehicleNode::onPaint
          (BfOccupiedVehicleNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  int iVar1;
  undefined1 *puVar2;
  Rectangle *local_e0;
  undefined1 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8;
  undefined1 auStack_c4 [12];
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_90;
  float local_8c;
  undefined4 local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 auStack_24 [36];
  
  if (*(BfOccupiedVehicleData **)(this + 8) != (BfOccupiedVehicleData *)0x0) {
    iVar1 = BfOccupiedVehicleData::getPictureHandle
                      (*(BfOccupiedVehicleData **)(this + 8),param_1,*(int *)(this + 0xc));
    local_d0 = 0xffffffff;
    local_dc = 1;
    local_d8 = 7;
    puVar2 = auStack_c4;
    local_d4 = 8;
    local_cc = 0xffffffff;
    local_c8 = 0;
    do {
      *(float *)(puVar2 + 0x18) = 1.0;
      *(float *)(puVar2 + 0x1c) = 1.0;
      *(float *)(puVar2 + 0x20) = 1.0;
      *(float *)(puVar2 + 0x24) = 1.0;
      puVar2 = puVar2 + 0x28;
    } while (puVar2 != auStack_24);
    local_b8 = *(float *)(param_3 + 8);
    local_b4 = *(float *)(param_3 + 0xc);
    local_90 = local_b8 + *(float *)(param_3 + 0x10);
    local_b0 = *(undefined4 *)(param_3 + 0x18);
    local_64 = local_b4 + *(float *)(param_3 + 0x14);
    if (iVar1 == 0) {
      local_ac = 0.0;
      local_a8 = 0.0;
      local_a4 = 0.0;
      local_a0 = 0.0;
      local_84 = 0.0;
      local_80 = 0.0;
      local_7c = 0.0;
      local_78 = 0.0;
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 0.0;
      local_50 = 0.0;
      local_34 = 0.0;
      local_30 = 0.0;
      local_2c = 0.0;
      local_28 = 0.0;
    }
    local_e0 = param_4;
    local_8c = local_b4;
    local_88 = local_b0;
    local_68 = local_90;
    local_60 = local_b0;
    local_40 = local_b8;
    local_3c = local_64;
    local_38 = local_b0;
    EffectPipe::picturePaint(param_5,param_1,iVar1,(PaintData *)&local_e0);
  }
  return;
}



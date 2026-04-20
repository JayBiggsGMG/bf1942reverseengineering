/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::paintObject
 * Entry: 0055ab4c
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::paintObject(float (*) [3], dice::ref2::Vec2, float, float, int,
   dice::meme::System&, dice::meme::Rectangle&, dice::meme::Color&, dice::meme::EffectPipe&) */

void __thiscall
dice::bf::MenuMapNode::paintObject
          (double param_1_00,double param_2,undefined8 param_3,float *param_1,float param_5,
          float param_6,undefined8 param_7,undefined8 param_8,int param_9,System *param_10)

{
  undefined1 *puVar1;
  double dVar2;
  double dVar3;
  float fStack00000020;
  float fStack00000024;
  undefined4 in_stack_00000038;
  undefined4 *in_stack_0000003c;
  EffectPipe *in_stack_00000040;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  undefined1 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined1 auStack_dc [12];
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_3c [60];
  
  if (param_9 != 0) {
    fStack00000020 = param_5;
    fStack00000024 = param_6;
    dVar2 = (double)_floor((double)(param_5 + 0.5));
    fStack00000020 = fStack00000020 - (float)dVar2;
    dVar2 = (double)_floor((double)(fStack00000024 + 0.5));
    dVar3 = (double)(float)(param_2 * 0.5);
    fStack00000024 = fStack00000024 - (float)dVar2;
    local_d0 = param_1[1] * fStack00000024 +
               *param_1 * fStack00000020 + (float)((double)param_1[2] - dVar3);
    local_cc = param_1[4] * fStack00000024 +
               param_1[3] * fStack00000020 + (float)((double)param_1[5] - dVar3);
    local_f8 = in_stack_00000038;
    puVar1 = auStack_dc;
    local_f4 = 1;
    local_f0 = 7;
    local_ec = 8;
    local_e8 = 0xffffffff;
    local_e4 = 0xffffffff;
    local_e0 = 0;
    do {
      *(float *)(puVar1 + 0x18) = 1.0;
      *(float *)(puVar1 + 0x1c) = 1.0;
      *(float *)(puVar1 + 0x20) = 1.0;
      *(float *)(puVar1 + 0x24) = 1.0;
      puVar1 = puVar1 + 0x28;
    } while (puVar1 != auStack_3c);
    local_a8 = (float)((double)local_d0 + param_2);
    local_7c = (float)((double)local_cc + param_2);
    local_100 = (float)((double)local_d0 + dVar3);
    local_fc = (float)((double)local_cc + dVar3);
    local_c8 = 0.0;
    local_a0 = 0.0;
    local_78 = 0.0;
    local_50 = 0.0;
    local_a4 = local_cc;
    local_80 = local_a8;
    local_58 = local_d0;
    local_54 = local_7c;
    meme::PaintData::rotateZ((PaintData *)&local_f8,(Coordinate2 *)&local_100,(float)param_1_00);
    local_c4 = *in_stack_0000003c;
    local_c0 = in_stack_0000003c[1];
    local_bc = in_stack_0000003c[2];
    local_b8 = in_stack_0000003c[3];
    local_9c = local_c4;
    local_98 = local_c0;
    local_94 = local_bc;
    local_90 = local_b8;
    local_74 = local_c4;
    local_70 = local_c0;
    local_6c = local_bc;
    local_68 = local_b8;
    local_4c = local_c4;
    local_48 = local_c0;
    local_44 = local_bc;
    local_40 = local_b8;
    meme::EffectPipe::picturePaint(in_stack_00000040,param_10,param_9,(PaintData *)&local_f8);
  }
  return;
}



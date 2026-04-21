/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::paintObjectSonar
 * Entry: 0055ad60
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::paintObjectSonar(float (*) [3], dice::ref2::Vec2, float, float, float,
   int, dice::meme::System&, dice::meme::Rectangle&, dice::meme::Color&, dice::meme::EffectPipe&) */

void dice::bf::MenuMapNode::paintObjectSonar
               (double param_1,double param_2,double param_3,undefined8 param_4,float *param_5,
               float param_6,float param_7)

{
  undefined1 *puVar1;
  int in_r10;
  double dVar2;
  float fStack00000020;
  float fStack00000024;
  System *in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 *in_stack_00000040;
  EffectPipe *in_stack_00000044;
  float local_110;
  float local_10c;
  undefined4 local_108;
  undefined1 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0;
  undefined1 auStack_ec [12];
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 auStack_4c [76];
  
  if (in_r10 != 0) {
    fStack00000020 = param_6;
    fStack00000024 = param_7;
    dVar2 = (double)_floor((double)(param_6 + 0.5));
    fStack00000020 = fStack00000020 - (float)dVar2;
    dVar2 = (double)_floor((double)(fStack00000024 + 0.5));
    fStack00000024 = fStack00000024 - (float)dVar2;
    local_e0 = param_5[1] * fStack00000024 +
               *param_5 * fStack00000020 +
               (float)((double)param_5[2] - (double)(float)(param_2 * 0.5));
    local_dc = param_5[4] * fStack00000024 +
               param_5[3] * fStack00000020 +
               (float)((double)param_5[5] - (double)(float)(param_3 * 0.5));
    puVar1 = auStack_ec;
    local_108 = in_stack_0000003c;
    local_104 = 1;
    local_100 = 7;
    local_fc = 8;
    local_f8 = 0xffffffff;
    local_f4 = 0xffffffff;
    local_f0 = 0;
    do {
      *(float *)(puVar1 + 0x18) = 1.0;
      *(float *)(puVar1 + 0x1c) = 1.0;
      *(float *)(puVar1 + 0x20) = 1.0;
      *(float *)(puVar1 + 0x24) = 1.0;
      puVar1 = puVar1 + 0x28;
    } while (puVar1 != auStack_4c);
    local_b8 = (float)((double)local_e0 + param_2);
    local_8c = (float)((double)local_dc + param_3);
    local_110 = (float)((double)local_e0 + (double)(float)(param_2 * 0.5));
    local_10c = (float)((double)local_dc + (double)(float)(param_3 * 0.5));
    local_d8 = 0.0;
    local_b0 = 0.0;
    local_88 = 0.0;
    local_60 = 0.0;
    local_b4 = local_dc;
    local_90 = local_b8;
    local_68 = local_e0;
    local_64 = local_8c;
    meme::PaintData::rotateZ((PaintData *)&local_108,(Coordinate2 *)&local_110,(float)param_1);
    local_d4 = *in_stack_00000040;
    local_d0 = in_stack_00000040[1];
    local_cc = in_stack_00000040[2];
    local_c8 = in_stack_00000040[3];
    local_ac = local_d4;
    local_a8 = local_d0;
    local_a4 = local_cc;
    local_a0 = local_c8;
    local_84 = local_d4;
    local_80 = local_d0;
    local_7c = local_cc;
    local_78 = local_c8;
    local_5c = local_d4;
    local_58 = local_d0;
    local_54 = local_cc;
    local_50 = local_c8;
    meme::EffectPipe::picturePaint
              (in_stack_00000044,in_stack_00000038,in_r10,(PaintData *)&local_108);
  }
  return;
}



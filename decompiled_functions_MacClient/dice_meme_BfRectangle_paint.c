/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfRectangle::paint
 * Entry: 00602980
 * Naming: semantic
 */


/* dice::meme::BfRectangle::paint(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   dice::meme::Rectangle*, dice::meme::EffectPipe&, float) */

void dice::meme::BfRectangle::paint
               (System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
               EffectPipe *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  System *pSVar4;
  undefined1 *puVar5;
  longlong lVar6;
  undefined4 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined4 local_1c0;
  undefined1 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined1 local_1a8;
  undefined4 auStack_1a4 [3];
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  undefined1 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined1 local_ec;
  undefined1 auStack_e8 [12];
  float local_dc;
  float local_d8;
  float local_d4;
  float local_c4;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_9c;
  float local_8c;
  float local_88;
  float local_84;
  float local_74;
  float local_64;
  float local_60;
  float local_5c;
  float local_4c;
  undefined1 auStack_48 [72];
  
  lVar6 = (longlong)(int)param_3;
  pSVar4 = (System *)FUN_007a44c4((double)param_6,param_1,param_2,lVar6,param_4);
  iVar3 = (int)lVar6;
  local_198 = *(float *)(iVar3 + 8);
  dVar11 = (double)local_198;
  local_194 = *(float *)(iVar3 + 0xc);
  dVar12 = (double)local_194;
  fVar1 = *(float *)(iVar3 + 0x14);
  fVar2 = *(float *)(iVar3 + 0x10);
  dVar9 = (double)*(float *)(param_5 + 0xc);
  local_1bc = 1;
  puVar7 = auStack_1a4;
  local_1c0 = 0;
  local_1b8 = 7;
  local_1b4 = 8;
  local_1b0 = 0xffffffff;
  local_1ac = 0xffffffff;
  local_1a8 = 0;
  do {
    puVar7[6] = 1.0;
    puVar7[7] = 1.0;
    puVar7[8] = 1.0;
    puVar7[9] = 1.0;
    puVar7 = puVar7 + 10;
  } while (puVar7 != &local_104);
  local_170 = (float)(dVar11 + (double)fVar2);
  dVar10 = (double)local_170;
  dVar13 = (double)(float)(dVar12 + (double)fVar1);
  local_18c = 0.0;
  local_180 = (float)(dVar9 * 0.4000000059604645);
  local_144 = (float)(dVar13 - 0.0);
  local_188 = 0.0;
  local_184 = 0.0;
  local_164 = 0.0;
  local_160 = 0.0;
  local_15c = 0.0;
  local_13c = 0.0;
  local_138 = 0.0;
  local_134 = 0.0;
  local_114 = 0.0;
  local_110 = 0.0;
  local_10c = 0.0;
  local_190 = 0.0;
  local_168 = 0.0;
  local_140 = 0.0;
  local_118 = 0.0;
  local_16c = local_194;
  local_158 = local_180;
  local_148 = local_170;
  local_130 = local_180;
  local_120 = local_198;
  local_11c = local_144;
  local_108 = local_180;
  EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_1c0);
  local_198 = (float)dVar11;
  local_170 = (float)dVar10;
  local_194 = (float)(dVar13 - 0.0);
  local_120 = (float)(dVar11 + 0.0);
  local_190 = 0.0;
  local_168 = 0.0;
  local_148 = (float)dVar10;
  local_144 = (float)dVar13;
  local_140 = 0.0;
  local_11c = (float)dVar13;
  local_118 = 0.0;
  local_16c = local_194;
  EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_1c0);
  local_104 = 0;
  local_100 = 1;
  local_fc = 7;
  puVar5 = auStack_e8;
  local_f4 = 0xffffffff;
  local_f8 = 8;
  local_f0 = 0xffffffff;
  local_ec = 0;
  do {
    *(float *)(puVar5 + 0x18) = 1.0;
    *(float *)(puVar5 + 0x1c) = 1.0;
    *(float *)(puVar5 + 0x20) = 1.0;
    *(float *)(puVar5 + 0x24) = 1.0;
    puVar5 = puVar5 + 0x28;
  } while (puVar5 != auStack_48);
  local_c4 = (float)dVar9;
  local_88 = (float)(dVar12 + 2.0);
  dVar8 = (double)local_88;
  local_9c = (float)dVar9;
  local_74 = (float)dVar9;
  local_4c = (float)dVar9;
  local_dc = (float)dVar11;
  local_d8 = (float)dVar12;
  local_d4 = 0.0;
  local_b4 = (float)dVar10;
  local_b0 = (float)dVar12;
  local_ac = 0.0;
  local_8c = (float)dVar10;
  local_84 = 0.0;
  local_64 = (float)dVar11;
  local_5c = 0.0;
  local_60 = local_88;
  EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_104);
  local_d8 = (float)dVar8;
  local_dc = (float)(dVar10 - 2.0);
  dVar9 = (double)local_dc;
  local_d4 = 0.0;
  local_b4 = (float)dVar10;
  local_b0 = (float)dVar8;
  local_ac = 0.0;
  local_8c = (float)dVar10;
  local_88 = (float)dVar13;
  local_84 = 0.0;
  local_60 = (float)dVar13;
  local_5c = 0.0;
  local_64 = local_dc;
  EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_104);
  local_b4 = (float)dVar9;
  local_dc = (float)(dVar11 + 0.0);
  local_d8 = (float)(dVar13 - 2.0);
  dVar12 = (double)local_d8;
  local_d4 = 0.0;
  local_ac = 0.0;
  local_8c = (float)dVar9;
  local_88 = (float)dVar13;
  local_84 = 0.0;
  local_60 = (float)dVar13;
  local_5c = 0.0;
  local_b0 = local_d8;
  local_64 = local_dc;
  EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_104);
  local_dc = (float)dVar11;
  local_88 = (float)(dVar13 - 0.0);
  local_b4 = (float)(dVar11 + 2.0);
  dVar9 = (double)local_b4;
  local_d8 = (float)dVar8;
  local_d4 = 0.0;
  local_b0 = (float)dVar8;
  local_ac = 0.0;
  local_84 = 0.0;
  local_64 = (float)dVar11;
  local_5c = 0.0;
  local_8c = local_b4;
  local_60 = local_88;
  EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_104);
  local_dc = (float)dVar11;
  local_b4 = (float)dVar9;
  local_d8 = (float)(dVar13 - 0.0);
  local_8c = (float)(dVar11 + 0.0);
  local_d4 = 0.0;
  local_ac = 0.0;
  local_88 = (float)dVar12;
  local_84 = 0.0;
  local_60 = (float)dVar13;
  local_5c = 0.0;
  local_b0 = local_d8;
  local_64 = local_8c;
  EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_104);
  FUN_007a4510();
  return;
}



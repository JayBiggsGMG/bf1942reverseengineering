/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfCrosshairNode::onPaint
 * Entry: 005ef634
 * Naming: semantic
 */


/* dice::meme::BfCrosshairNode::onPaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfCrosshairNode::onPaint
          (BfCrosshairNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4
          ,EffectPipe *param_5)

{
  int iVar1;
  longlong lVar2;
  undefined1 *puVar3;
  System *pSVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  Rectangle *local_190;
  undefined1 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_178;
  undefined1 auStack_174 [12];
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined1 auStack_d4 [4];
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  
  lVar2 = (longlong)(int)param_1;
  iVar1 = FUN_007a4494(this,lVar2,param_2);
  if ((((*(int *)(iVar1 + 8) != 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 0x10) != 0)
      ) && (*(int *)(iVar1 + 0x14) != 0)) {
    if ((*(BfColorData **)(iVar1 + 0x18) != (BfColorData *)0x0) && (*(int *)(iVar1 + 0x1c) != 0)) {
      local_d0 = (double)*(float *)(param_3 + 0x10);
      local_c8 = (double)*(float *)(param_3 + 0x14);
      dVar15 = (double)*(float *)(param_3 + 8);
      dVar16 = (double)*(float *)(param_3 + 0xc);
      dVar23 = (double)(float)(local_d0 * 0.5);
      dVar17 = (double)(float)(local_c8 * 0.5);
      dVar5 = (double)BfColorData::getRed(*(BfColorData **)(iVar1 + 0x18));
      dVar6 = (double)BfColorData::getGreen(*(BfColorData **)(iVar1 + 0x18));
      dVar7 = (double)BfColorData::getBlue(*(BfColorData **)(iVar1 + 0x18));
      dVar8 = (double)BfColorData::getAlpha(*(BfColorData **)(iVar1 + 0x18));
      dVar9 = (double)BfColorData::getRed(*(BfColorData **)(iVar1 + 0x1c));
      dVar10 = (double)BfColorData::getGreen(*(BfColorData **)(iVar1 + 0x1c));
      dVar11 = (double)BfColorData::getBlue(*(BfColorData **)(iVar1 + 0x1c));
      dVar12 = (double)BfColorData::getAlpha(*(BfColorData **)(iVar1 + 0x1c));
      dVar13 = (double)(**(code **)(**(int **)(iVar1 + 0x14) + 0x50))(*(int **)(iVar1 + 0x14),lVar2)
      ;
      local_c0 = (double)(**(code **)(**(int **)(iVar1 + 8) + 0x50))(*(int **)(iVar1 + 8),lVar2);
      local_b8 = (double)(**(code **)(**(int **)(iVar1 + 0xc) + 0x50))(*(int **)(iVar1 + 0xc),lVar2)
      ;
      dVar14 = (double)(**(code **)(**(int **)(iVar1 + 0x10) + 0x50))(*(int **)(iVar1 + 0x10),lVar2)
      ;
      local_18c = 1;
      local_188 = 7;
      puVar3 = auStack_174;
      local_184 = 8;
      local_180 = 0xffffffff;
      local_17c = 0xffffffff;
      local_178 = 0;
      do {
        *(float *)(puVar3 + 0x18) = 1.0;
        *(float *)(puVar3 + 0x1c) = 1.0;
        *(float *)(puVar3 + 0x20) = 1.0;
        *(float *)(puVar3 + 0x24) = 1.0;
        puVar3 = puVar3 + 0x28;
      } while (puVar3 != auStack_d4);
      local_164 = (float)(dVar16 + dVar17);
      dVar17 = (double)local_164;
      dVar18 = (double)(float)(dVar15 + dVar23);
      local_168 = (float)(dVar15 - dVar13);
      dVar20 = (double)local_168;
      local_140 = (float)(dVar18 - dVar14);
      dVar19 = (double)local_140;
      local_114 = (float)(local_c0 + dVar17);
      dVar21 = (double)local_114;
      local_15c = (float)dVar5;
      local_158 = (float)dVar6;
      local_154 = (float)dVar7;
      local_150 = (float)dVar8;
      local_134 = (float)dVar5;
      local_130 = (float)dVar6;
      local_12c = (float)dVar7;
      local_128 = (float)dVar8;
      local_10c = (float)dVar5;
      local_108 = (float)dVar6;
      local_104 = (float)dVar7;
      local_100 = (float)dVar8;
      local_e4 = (float)dVar5;
      local_e0 = (float)dVar6;
      local_dc = (float)dVar7;
      local_d8 = (float)dVar8;
      local_160 = 0.0;
      local_138 = 0.0;
      local_110 = 0.0;
      local_e8 = 0.0;
      pSVar4 = (System *)lVar2;
      local_190 = param_4;
      local_13c = local_164;
      local_118 = local_140;
      local_f0 = local_168;
      local_ec = local_114;
      EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_190);
      local_164 = (float)dVar17;
      local_168 = (float)(dVar13 + (double)(float)(dVar15 + local_d0));
      dVar22 = (double)local_168;
      local_160 = 0.0;
      local_140 = (float)(dVar14 + (double)(float)((double)(float)(dVar15 + local_d0) - dVar23));
      dVar8 = (double)local_140;
      local_13c = (float)dVar17;
      local_138 = 0.0;
      local_114 = (float)dVar21;
      local_110 = 0.0;
      local_ec = (float)dVar21;
      local_e8 = 0.0;
      local_118 = local_140;
      local_f0 = local_168;
      EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_190);
      local_164 = (float)(dVar14 + dVar17);
      dVar15 = (double)local_164;
      local_168 = (float)dVar18;
      local_140 = (float)(local_c0 + dVar18);
      dVar23 = (double)local_140;
      local_114 = (float)(dVar13 + (double)(float)(dVar16 + local_c8));
      dVar24 = (double)local_114;
      local_160 = 0.0;
      local_138 = 0.0;
      local_110 = 0.0;
      local_f0 = (float)dVar18;
      local_e8 = 0.0;
      local_13c = local_164;
      local_118 = local_140;
      local_ec = local_114;
      EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_190);
      local_164 = (float)(dVar17 - dVar14);
      dVar7 = (double)local_164;
      local_114 = (float)(dVar16 - dVar13);
      dVar6 = (double)local_114;
      local_168 = (float)dVar18;
      local_160 = 0.0;
      local_140 = (float)dVar23;
      local_138 = 0.0;
      local_118 = (float)dVar23;
      local_110 = 0.0;
      local_f0 = (float)dVar18;
      local_e8 = 0.0;
      local_13c = local_164;
      local_ec = local_114;
      EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_190);
      local_15c = (float)dVar9;
      local_114 = (float)(local_b8 + dVar21);
      dVar5 = (double)local_114;
      local_158 = (float)dVar10;
      local_154 = (float)dVar11;
      local_150 = (float)dVar12;
      local_134 = (float)dVar9;
      local_130 = (float)dVar10;
      local_12c = (float)dVar11;
      local_128 = (float)dVar12;
      local_10c = (float)dVar9;
      local_108 = (float)dVar10;
      local_104 = (float)dVar11;
      local_100 = (float)dVar12;
      local_e4 = (float)dVar9;
      local_e0 = (float)dVar10;
      local_dc = (float)dVar11;
      local_d8 = (float)dVar12;
      local_168 = (float)dVar20;
      local_164 = (float)dVar21;
      local_160 = 0.0;
      local_140 = (float)dVar19;
      local_13c = (float)dVar21;
      local_138 = 0.0;
      local_118 = (float)dVar19;
      local_110 = 0.0;
      local_f0 = (float)dVar20;
      local_e8 = 0.0;
      local_ec = local_114;
      EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_190);
      local_168 = (float)dVar22;
      local_164 = (float)dVar21;
      local_160 = 0.0;
      local_140 = (float)dVar8;
      local_13c = (float)dVar21;
      local_138 = 0.0;
      local_118 = (float)dVar8;
      local_114 = (float)dVar5;
      local_110 = 0.0;
      local_f0 = (float)dVar22;
      local_ec = (float)dVar5;
      local_e8 = 0.0;
      EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_190);
      local_168 = (float)dVar23;
      local_140 = (float)(local_b8 + dVar23);
      dVar5 = (double)local_140;
      local_164 = (float)dVar15;
      local_160 = 0.0;
      local_13c = (float)dVar15;
      local_138 = 0.0;
      local_114 = (float)dVar24;
      local_110 = 0.0;
      local_f0 = (float)dVar23;
      local_ec = (float)dVar24;
      local_e8 = 0.0;
      local_118 = local_140;
      EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_190);
      local_168 = (float)dVar23;
      local_164 = (float)dVar7;
      local_160 = 0.0;
      local_140 = (float)dVar5;
      local_13c = (float)dVar7;
      local_138 = 0.0;
      local_118 = (float)dVar5;
      local_114 = (float)dVar6;
      local_110 = 0.0;
      local_f0 = (float)dVar23;
      local_ec = (float)dVar6;
      local_e8 = 0.0;
      EffectPipe::picturePaint(param_5,pSVar4,0,(PaintData *)&local_190);
    }
  }
  FUN_007a44e0();
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::meme::SingleLineSizeStyle::onPaint
 * Entry: 00524110
 * Naming: semantic
 */


/* dice::meme::SingleLineSizeStyle::onPaint(dice::meme::System&, dice::meme::Data*, int,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::SingleLineSizeStyle::onPaint
          (SingleLineSizeStyle *this,System *param_1,Data *param_2,int param_3,Rectangle *param_4,
          Rectangle *param_5,EffectPipe *param_6)

{
  Rectangle **ppRVar1;
  undefined1 *puVar2;
  int iVar4;
  char cVar5;
  longlong lVar3;
  longlong lVar6;
  System *pSVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  Rectangle *local_1ec;
  undefined1 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined1 local_1d4;
  Rectangle *apRStack_1d0 [3];
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_19c;
  float local_198;
  float local_194;
  float local_174;
  float local_170;
  float local_16c;
  float local_14c;
  float local_148;
  float local_144;
  Rectangle *local_130;
  undefined1 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 local_118;
  undefined1 auStack_114 [12];
  float local_108;
  float local_104;
  float local_100;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_90;
  float local_8c;
  float local_88;
  undefined1 auStack_74 [116];
  
  lVar9 = (longlong)param_3;
  lVar8 = (longlong)(int)param_2;
  lVar6 = (longlong)(int)param_1;
  iVar4 = FUN_007a44c4(this,lVar6,lVar8,lVar9);
  pSVar7 = (System *)lVar6;
  dVar12 = (double)*(float *)(param_4 + 8);
  dVar18 = (double)(float)(dVar12 + (double)*(float *)(param_4 + 0x10));
  dVar17 = (double)*(float *)(param_4 + 0xc);
  dVar13 = (double)(**(code **)(*(int *)pSVar7 + 0x80))(lVar6,*(undefined4 *)(iVar4 + 4));
  dVar19 = (double)*(float *)(param_4 + 0x18);
  dVar17 = (double)(float)(dVar13 * (double)*(float *)(iVar4 + 0x14) + dVar17);
  dVar13 = 1.0;
  lVar11 = 0;
  while (lVar3 = (**(code **)(*(int *)lVar8 + 0x68))(lVar8,lVar6,lVar9,lVar11), lVar3 != 0) {
    (**(code **)(*(int *)pSVar7 + 0x78))(lVar6,lVar3,*(undefined4 *)(iVar4 + 4),&local_200);
    dVar14 = (double)*(float *)(iVar4 + 0x14);
    dVar15 = (double)(float)(dVar14 * (double)local_1fc);
    local_1c4 = (float)(dVar14 * (double)local_200 + dVar12);
    dVar12 = (double)local_1c4;
    local_1c0 = -(float)(dVar14 * (double)local_1f0 - dVar17);
    local_1e8 = 1;
    local_1e4 = 7;
    local_1e0 = 8;
    local_1dc = 0xffffffff;
    local_1d8 = 0xffffffff;
    local_1d4 = 0;
    ppRVar1 = apRStack_1d0;
    do {
      ppRVar1[6] = (Rectangle *)(float)dVar13;
      ppRVar1[7] = (Rectangle *)(float)dVar13;
      ppRVar1[8] = (Rectangle *)(float)dVar13;
      ppRVar1[9] = (Rectangle *)(float)dVar13;
      ppRVar1 = ppRVar1 + 10;
    } while (ppRVar1 != &local_130);
    local_19c = (float)(dVar12 + dVar15);
    local_170 = local_1c0 + (float)(dVar14 * (double)local_1f4);
    local_1bc = (float)dVar19;
    local_194 = (float)dVar19;
    local_16c = (float)dVar19;
    local_144 = (float)dVar19;
    local_1ec = param_5;
    local_198 = local_1c0;
    local_174 = local_19c;
    local_14c = local_1c4;
    local_148 = local_170;
    cVar5 = EffectPipe::charPaint
                      (param_6,pSVar7,(int)lVar3,*(int *)(iVar4 + 4),(int)lVar11,
                       (PaintData *)&local_1ec);
    if (cVar5 == '\0') break;
    dVar12 = (double)(float)(dVar12 + (double)(float)((double)*(float *)(iVar4 + 0x14) *
                                                      (double)local_1f8 + dVar15));
    if (dVar18 <= dVar12) {
      (**(code **)(*(int *)pSVar7 + 0x78))(lVar6,0x2e,*(undefined4 *)(iVar4 + 4),&local_200);
      dVar13 = (double)*(float *)(iVar4 + 0x14);
      dVar18 = (double)(float)(dVar13 * (double)local_1fc);
      dVar15 = 1.0;
      dVar14 = (double)(float)(dVar13 * (double)local_1f4);
      iVar10 = 0;
      goto LAB_00524300;
    }
    lVar11 = lVar11 + 1;
  }
  goto LAB_005243f4;
  while( true ) {
    dVar13 = (double)*(float *)(iVar4 + 0x14);
    iVar10 = iVar10 + 1;
    dVar12 = (double)(float)(dVar16 + (double)(float)(dVar13 * (double)local_1f8 + dVar18));
    if (2 < iVar10) break;
LAB_00524300:
    local_108 = (float)(dVar13 * (double)local_200 + dVar12);
    dVar16 = (double)local_108;
    dVar12 = -(double)(float)(dVar13 * (double)local_1f0 - dVar17);
    local_12c = 1;
    local_128 = 7;
    local_124 = 8;
    local_120 = 0xffffffff;
    local_11c = 0xffffffff;
    local_118 = 0;
    puVar2 = auStack_114;
    do {
      *(float *)(puVar2 + 0x18) = (float)dVar15;
      *(float *)(puVar2 + 0x1c) = (float)dVar15;
      *(float *)(puVar2 + 0x20) = (float)dVar15;
      *(float *)(puVar2 + 0x24) = (float)dVar15;
      puVar2 = puVar2 + 0x28;
    } while (puVar2 != auStack_74);
    local_e0 = (float)(dVar16 + dVar18);
    local_b4 = (float)(dVar12 + dVar14);
    local_104 = (float)dVar12;
    local_100 = (float)dVar19;
    local_dc = (float)dVar12;
    local_d8 = (float)dVar19;
    local_b0 = (float)dVar19;
    local_88 = (float)dVar19;
    local_130 = param_5;
    local_b8 = local_e0;
    local_90 = local_108;
    local_8c = local_b4;
    cVar5 = EffectPipe::charPaint
                      (param_6,pSVar7,0x2e,*(int *)(iVar4 + 4),(int)lVar11,(PaintData *)&local_130);
    if (cVar5 == '\0') break;
  }
LAB_005243f4:
  FUN_007a4510();
  return;
}



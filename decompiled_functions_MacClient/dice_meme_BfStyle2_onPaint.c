/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfStyle2::onPaint
 * Entry: 0060535c
 * Naming: semantic
 */


/* dice::meme::BfStyle2::onPaint(dice::meme::System&, dice::meme::Data*, int,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfStyle2::onPaint
          (BfStyle2 *this,System *param_1,Data *param_2,int param_3,Rectangle *param_4,
          Rectangle *param_5,EffectPipe *param_6)

{
  float fVar1;
  bool bVar2;
  int iVar5;
  longlong lVar3;
  char cVar6;
  longlong lVar4;
  longlong lVar7;
  System *pSVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 *puVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  Rectangle *local_148;
  undefined1 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 local_130;
  undefined1 auStack_12c [12];
  float local_120;
  float local_11c;
  float local_118;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined1 auStack_8c [140];
  
  lVar10 = (longlong)param_3;
  lVar9 = (longlong)(int)param_2;
  lVar7 = (longlong)(int)param_1;
  iVar5 = FUN_007a44bc(this,lVar7,lVar9,lVar10);
  dVar20 = (double)*(float *)(param_4 + 8);
  pSVar8 = (System *)lVar7;
  dVar22 = (double)(float)(dVar20 + (double)*(float *)(param_4 + 0x10));
  dVar18 = (double)*(float *)(param_4 + 0xc);
  dVar23 = (double)(float)(dVar18 + (double)*(float *)(param_4 + 0x14));
  dVar16 = (double)(**(code **)(*(int *)pSVar8 + 0x80))(lVar7,*(undefined4 *)(iVar5 + 4));
  dVar18 = (double)(float)(dVar18 + dVar16);
  dVar17 = (double)*(float *)(param_4 + 0x18);
  dVar16 = (double)(float)(dVar16 * 1.25);
  dVar19 = 1.0;
  lVar15 = 0;
  while( true ) {
    lVar4 = (**(code **)(*(int *)lVar9 + 0x68))(lVar9,lVar7,lVar10,lVar15);
    if (lVar4 == 0) break;
    iVar14 = (int)lVar4;
    dVar21 = dVar20;
    if (iVar14 == 0x20) {
      bVar2 = false;
      lVar12 = lVar15;
      while( true ) {
        lVar12 = lVar12 + 1;
        lVar3 = (**(code **)(*(int *)lVar9 + 0x68))(lVar9,lVar7,lVar10,lVar12);
        if (lVar3 == 0) break;
        (**(code **)(*(int *)pSVar8 + 0x78))(lVar7,lVar3,*(undefined4 *)(iVar5 + 4),&local_15c);
        dVar20 = (double)((float)(dVar20 + (double)local_15c) + local_158 + local_154);
        if (dVar22 <= dVar20) {
          dVar18 = (double)(float)(dVar18 + dVar16);
          dVar21 = (double)*(float *)(param_4 + 8);
          if (dVar23 <= dVar18) goto LAB_0060563c;
          bVar2 = true;
          break;
        }
        iVar13 = (int)lVar3;
        if (((iVar13 == 10) || (iVar13 == 0xd)) || (iVar13 == 0x20)) break;
      }
      if (!bVar2) goto LAB_006054bc;
      lVar15 = lVar15 + 1;
      dVar20 = dVar21;
    }
    else {
LAB_006054bc:
      if (iVar14 == 0xd) {
        fVar1 = *(float *)(param_4 + 8);
joined_r0x006054f4:
        dVar18 = (double)(float)(dVar18 + dVar16);
        dVar20 = (double)fVar1;
        if (dVar23 <= dVar18) break;
      }
      else {
        if (iVar14 == 10) {
          fVar1 = *(float *)(param_4 + 8);
          goto joined_r0x006054f4;
        }
        (**(code **)(*(int *)pSVar8 + 0x78))(lVar7,lVar4,*(undefined4 *)(iVar5 + 4),&local_170);
        local_120 = (float)(dVar21 + (double)local_170);
        dVar20 = (double)local_120;
        local_11c = (float)(dVar18 - (double)local_160);
        local_144 = 1;
        local_140 = 7;
        local_13c = 8;
        local_138 = 0xffffffff;
        local_134 = 0xffffffff;
        local_130 = 0;
        puVar11 = auStack_12c;
        do {
          *(float *)(puVar11 + 0x18) = (float)dVar19;
          *(float *)(puVar11 + 0x1c) = (float)dVar19;
          *(float *)(puVar11 + 0x20) = (float)dVar19;
          *(float *)(puVar11 + 0x24) = (float)dVar19;
          puVar11 = puVar11 + 0x28;
        } while (puVar11 != auStack_8c);
        local_f8 = (float)(dVar20 + (double)local_16c);
        local_cc = local_11c + local_164;
        local_118 = (float)dVar17;
        local_f0 = (float)dVar17;
        local_c8 = (float)dVar17;
        local_a0 = (float)dVar17;
        local_148 = param_5;
        local_f4 = local_11c;
        local_d0 = local_f8;
        local_a8 = local_120;
        local_a4 = local_cc;
        cVar6 = EffectPipe::charPaint
                          (param_6,pSVar8,iVar14,*(int *)(iVar5 + 4),(int)lVar15,
                           (PaintData *)&local_148);
        if (cVar6 == '\0') break;
        dVar20 = (double)(float)(dVar20 + (double)(local_16c + local_168));
        if (dVar22 <= dVar20) {
          dVar18 = (double)(float)(dVar18 + dVar16);
          dVar20 = (double)*(float *)(param_4 + 8);
          if (dVar23 <= dVar18) break;
        }
      }
      lVar15 = lVar15 + 1;
    }
  }
LAB_0060563c:
  FUN_007a4508();
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::meme::SizeStyle::onPaint
 * Entry: 00523e10
 * Naming: semantic
 */


/* dice::meme::SizeStyle::onPaint(dice::meme::System&, dice::meme::Data*, int,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::SizeStyle::onPaint
          (SizeStyle *this,System *param_1,Data *param_2,int param_3,Rectangle *param_4,
          Rectangle *param_5,EffectPipe *param_6)

{
  undefined1 *puVar1;
  int iVar3;
  char cVar4;
  longlong lVar2;
  longlong lVar5;
  System *pSVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  Rectangle *local_12c;
  undefined1 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined1 local_114;
  undefined1 auStack_110 [12];
  float local_104;
  float local_100;
  float local_fc;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 auStack_70 [112];
  
  lVar8 = (longlong)param_3;
  lVar7 = (longlong)(int)param_2;
  lVar5 = (longlong)(int)param_1;
  iVar3 = FUN_007a44c4(this,lVar5,lVar7,lVar8);
  pSVar6 = (System *)lVar5;
  dVar10 = (double)*(float *)(param_4 + 8);
  dVar16 = (double)(float)(dVar10 + (double)*(float *)(param_4 + 0x10));
  dVar15 = (double)*(float *)(param_4 + 0xc);
  dVar11 = (double)(**(code **)(*(int *)pSVar6 + 0x80))(lVar5,*(undefined4 *)(iVar3 + 4));
  dVar14 = (double)*(float *)(param_4 + 0x18);
  dVar15 = (double)(float)(dVar11 * (double)*(float *)(iVar3 + 0x14) + dVar15);
  dVar11 = 1.0;
  lVar9 = 0;
  while (lVar2 = (**(code **)(*(int *)lVar7 + 0x68))(lVar7,lVar5,lVar8,lVar9), lVar2 != 0) {
    (**(code **)(*(int *)pSVar6 + 0x78))(lVar5,lVar2,*(undefined4 *)(iVar3 + 4),&local_140);
    dVar12 = (double)*(float *)(iVar3 + 0x14);
    dVar13 = (double)(float)(dVar12 * (double)local_13c);
    local_104 = (float)(dVar12 * (double)local_140 + dVar10);
    dVar10 = (double)local_104;
    local_100 = -(float)(dVar12 * (double)local_130 - dVar15);
    local_128 = 1;
    local_124 = 7;
    local_120 = 8;
    local_11c = 0xffffffff;
    local_118 = 0xffffffff;
    local_114 = 0;
    puVar1 = auStack_110;
    do {
      *(float *)(puVar1 + 0x18) = (float)dVar11;
      *(float *)(puVar1 + 0x1c) = (float)dVar11;
      *(float *)(puVar1 + 0x20) = (float)dVar11;
      *(float *)(puVar1 + 0x24) = (float)dVar11;
      puVar1 = puVar1 + 0x28;
    } while (puVar1 != auStack_70);
    local_dc = (float)(dVar10 + dVar13);
    local_b0 = local_100 + (float)(dVar12 * (double)local_134);
    local_fc = (float)dVar14;
    local_d4 = (float)dVar14;
    local_ac = (float)dVar14;
    local_84 = (float)dVar14;
    local_12c = param_5;
    local_d8 = local_100;
    local_b4 = local_dc;
    local_8c = local_104;
    local_88 = local_b0;
    cVar4 = EffectPipe::charPaint
                      (param_6,pSVar6,(int)lVar2,*(int *)(iVar3 + 4),(int)lVar9,
                       (PaintData *)&local_12c);
    if (cVar4 == '\0') break;
    dVar10 = (double)(float)(dVar10 + (double)(float)((double)*(float *)(iVar3 + 0x14) *
                                                      (double)local_138 + dVar13));
    if (dVar16 <= dVar10) break;
    lVar9 = lVar9 + 1;
  }
  FUN_007a4510();
  return;
}



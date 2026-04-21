/*
 * Program: Battlefield 1942
 * Function: dice::meme::RowDistanceStyle::onPaint
 * Entry: 005244bc
 * Naming: semantic
 */


/* dice::meme::RowDistanceStyle::onPaint(dice::meme::System&, dice::meme::Data*, int,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::RowDistanceStyle::onPaint
          (RowDistanceStyle *this,System *param_1,Data *param_2,int param_3,Rectangle *param_4,
          Rectangle *param_5,EffectPipe *param_6)

{
  int iVar2;
  char cVar3;
  longlong lVar1;
  longlong lVar4;
  System *pSVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 *puVar8;
  int iVar9;
  longlong lVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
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
  
  lVar7 = (longlong)param_3;
  lVar6 = (longlong)(int)param_2;
  lVar4 = (longlong)(int)param_1;
  iVar2 = FUN_007a44c0(this,lVar4,lVar6,lVar7);
  dVar11 = (double)*(float *)(param_4 + 8);
  pSVar5 = (System *)lVar4;
  dVar17 = (double)(float)(dVar11 + (double)*(float *)(param_4 + 0x10));
  dVar15 = (double)*(float *)(param_4 + 0xc);
  dVar13 = (double)(float)(dVar15 + (double)*(float *)(param_4 + 0x14));
  dVar12 = (double)(**(code **)(*(int *)pSVar5 + 0x80))(lVar4,*(undefined4 *)(iVar2 + 4));
  dVar14 = (double)*(float *)(param_4 + 0x18);
  dVar16 = 1.0;
  dVar15 = (double)(float)(dVar15 + dVar12);
  lVar10 = 0;
  while (lVar1 = (**(code **)(*(int *)lVar6 + 0x68))(lVar6,lVar4,lVar7,lVar10), lVar1 != 0) {
    iVar9 = (int)lVar1;
    if (iVar9 == 0xd) {
      dVar11 = (double)*(float *)(param_4 + 8);
    }
    else if (iVar9 == 10) {
      dVar15 = (double)(float)(dVar15 + (double)*(float *)(iVar2 + 0x14));
      if (dVar13 <= dVar15) break;
    }
    else {
      (**(code **)(*(int *)pSVar5 + 0x78))(lVar4,lVar1,*(undefined4 *)(iVar2 + 4),&local_140);
      local_104 = (float)(dVar11 + (double)local_140);
      dVar11 = (double)local_104;
      local_100 = (float)(dVar15 - (double)local_130);
      local_128 = 1;
      local_124 = 7;
      local_120 = 8;
      local_11c = 0xffffffff;
      local_118 = 0xffffffff;
      local_114 = 0;
      puVar8 = auStack_110;
      do {
        *(float *)(puVar8 + 0x18) = (float)dVar16;
        *(float *)(puVar8 + 0x1c) = (float)dVar16;
        *(float *)(puVar8 + 0x20) = (float)dVar16;
        *(float *)(puVar8 + 0x24) = (float)dVar16;
        puVar8 = puVar8 + 0x28;
      } while (puVar8 != auStack_70);
      local_dc = (float)(dVar11 + (double)local_13c);
      local_b0 = local_100 + local_134;
      local_fc = (float)dVar14;
      local_d4 = (float)dVar14;
      local_ac = (float)dVar14;
      local_84 = (float)dVar14;
      local_12c = param_5;
      local_d8 = local_100;
      local_b4 = local_dc;
      local_8c = local_104;
      local_88 = local_b0;
      cVar3 = EffectPipe::charPaint
                        (param_6,pSVar5,iVar9,*(int *)(iVar2 + 4),(int)lVar10,
                         (PaintData *)&local_12c);
      if (cVar3 == '\0') break;
      dVar11 = (double)(float)(dVar11 + (double)(local_13c + local_138));
      if (dVar17 <= dVar11) {
        dVar15 = (double)(float)(dVar15 + dVar12);
        dVar11 = (double)*(float *)(param_4 + 8);
        if (dVar13 <= dVar15) break;
      }
    }
    lVar10 = lVar10 + 1;
  }
  FUN_007a450c();
  return;
}



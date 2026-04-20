/*
 * Program: Battlefield 1942
 * Function: dice::meme::CenterAlignedScaleYStyle::onPaint
 * Entry: 005239f0
 * Naming: semantic
 */


/* dice::meme::CenterAlignedScaleYStyle::onPaint(dice::meme::System&, dice::meme::Data*, int,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::CenterAlignedScaleYStyle::onPaint
          (CenterAlignedScaleYStyle *this,System *param_1,Data *param_2,int param_3,
          Rectangle *param_4,Rectangle *param_5,EffectPipe *param_6)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  int iVar5;
  longlong lVar4;
  char cVar6;
  longlong lVar7;
  System *pSVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  char *pcVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  float local_540;
  Rectangle *local_53c;
  undefined1 local_538;
  undefined4 local_534;
  undefined4 local_530;
  undefined4 local_52c;
  undefined4 local_528;
  undefined1 local_524;
  char acStack_520 [12];
  float local_514;
  float local_510;
  float local_50c;
  float local_4ec;
  float local_4e8;
  float local_4e4;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_49c;
  float local_498;
  float local_494;
  char local_480 [1152];
  
  lVar10 = (longlong)param_3;
  lVar9 = (longlong)(int)param_2;
  lVar7 = (longlong)(int)param_1;
  iVar5 = FUN_007a44c0(this,lVar7,lVar9,lVar10);
  pSVar8 = (System *)lVar7;
  dVar13 = (double)(**(code **)(*(int *)pSVar8 + 0x80))(lVar7,*(undefined4 *)(iVar5 + 4));
  dVar17 = (double)(float)((double)*(float *)(param_4 + 0x14) / dVar13);
  dVar14 = (double)*(float *)(param_4 + 8);
  dVar18 = (double)*(float *)(param_4 + 0xc);
  dVar19 = (double)(float)(dVar14 + (double)*(float *)(param_4 + 0x10));
  dVar13 = (double)(**(code **)(*(int *)pSVar8 + 0x80))(lVar7,*(undefined4 *)(iVar5 + 4));
  dVar13 = (double)(float)(dVar13 * dVar17 + dVar18);
  dVar18 = (double)*(float *)(param_4 + 0x18);
  pcVar12 = local_480;
  fVar1 = 0.0;
  iVar11 = 0;
  while( true ) {
    dVar15 = (double)fVar1;
    lVar4 = (**(code **)(*(int *)lVar9 + 0x68))(lVar9,lVar7,lVar10,iVar11);
    if (lVar4 == 0) break;
    iVar2 = *(int *)pSVar8;
    *pcVar12 = (char)lVar4;
    (**(code **)(iVar2 + 0x78))(lVar7,lVar4,*(undefined4 *)(iVar5 + 4),&local_550);
    pcVar12 = pcVar12 + 1;
    iVar11 = iVar11 + 1;
    fVar1 = (float)(dVar15 + (double)(local_548 + local_550 + local_54c));
  }
  fVar1 = *(float *)(param_4 + 0x10);
  pcVar12 = local_480;
  dVar16 = 1.0;
  pcVar12[iVar11] = '\0';
  dVar14 = (double)(float)((double)(fVar1 - (float)(dVar15 * dVar17)) * 0.5 + dVar14);
  iVar11 = 0;
  while( true ) {
    if (*pcVar12 == '\0') break;
    (**(code **)(*(int *)pSVar8 + 0x78))(lVar7,*pcVar12,*(undefined4 *)(iVar5 + 4),&local_550);
    dVar15 = (double)(float)(dVar17 * (double)local_54c);
    local_514 = (float)(dVar17 * (double)local_550 + dVar14);
    dVar14 = (double)local_514;
    local_510 = -(float)(dVar17 * (double)local_540 - dVar13);
    local_538 = 1;
    local_534 = 7;
    local_530 = 8;
    local_52c = 0xffffffff;
    local_528 = 0xffffffff;
    local_524 = 0;
    pcVar3 = acStack_520;
    do {
      *(float *)(pcVar3 + 0x18) = (float)dVar16;
      *(float *)(pcVar3 + 0x1c) = (float)dVar16;
      *(float *)(pcVar3 + 0x20) = (float)dVar16;
      *(float *)(pcVar3 + 0x24) = (float)dVar16;
      pcVar3 = pcVar3 + 0x28;
    } while (pcVar3 != local_480);
    local_4ec = (float)(dVar14 + dVar15);
    local_4c0 = local_510 + (float)(dVar17 * (double)local_544);
    local_50c = (float)dVar18;
    local_4e4 = (float)dVar18;
    local_4bc = (float)dVar18;
    local_494 = (float)dVar18;
    local_53c = param_5;
    local_4e8 = local_510;
    local_4c4 = local_4ec;
    local_49c = local_514;
    local_498 = local_4c0;
    cVar6 = EffectPipe::charPaint
                      (param_6,pSVar8,(int)*pcVar12,*(int *)(iVar5 + 4),iVar11,
                       (PaintData *)&local_53c);
    if ((cVar6 == '\0') ||
       (dVar14 = (double)(float)(dVar14 + (double)(float)(dVar17 * (double)local_548 + dVar15)),
       dVar19 <= dVar14)) break;
    iVar11 = iVar11 + 1;
    pcVar12 = pcVar12 + 1;
  }
  FUN_007a450c();
  return;
}



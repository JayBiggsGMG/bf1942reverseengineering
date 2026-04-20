/*
 * Program: Battlefield 1942
 * Function: dice::meme::NavigateViewNode::onPaint
 * Entry: 0051acb0
 * Naming: semantic
 */


/* dice::meme::NavigateViewNode::onPaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::NavigateViewNode::onPaint
          (NavigateViewNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar8;
  ulonglong uVar6;
  ulonglong uVar7;
  char cVar9;
  longlong lVar10;
  System *pSVar11;
  undefined8 uVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  longlong lVar17;
  longlong lVar18;
  int iVar19;
  longlong lVar20;
  uint uVar22;
  longlong lVar21;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  Rectangle *pRStack00000024;
  float local_520;
  float local_51c;
  float local_518;
  float local_514;
  float local_510;
  Rectangle *local_50c;
  undefined1 local_508;
  undefined4 local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined4 local_4f8;
  undefined1 local_4f4;
  Color aCStack_4c8 [40];
  Color aCStack_4a0 [80];
  Rectangle *local_450;
  undefined1 local_44c;
  undefined4 local_448;
  undefined4 local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined1 local_438;
  float local_428;
  float local_424;
  float local_420;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  Rectangle *local_394;
  undefined1 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined1 local_37c;
  Color aCStack_378 [40];
  Color aCStack_350 [40];
  Color aCStack_328 [40];
  Color aCStack_300 [40];
  char local_2d8 [512];
  char *local_d8;
  
  lVar10 = (longlong)(int)param_1;
  uVar5 = ZEXT48(&stack0x00000000);
  iVar8 = FUN_007a44a0(this,lVar10,param_2);
  pRStack00000024 = param_3;
  if (*(int *)(iVar8 + 8) != 0) {
    uVar4 = *(uint *)(*(int *)(iVar8 + 8) + 0xc);
    uVar6 = (ulonglong)uVar4;
    do {
      uVar7 = uVar6;
      uVar6 = Tree::parent(*(Tree **)(iVar8 + 8),(int)uVar7);
    } while ((int)uVar6 != 0);
    lVar13 = 0;
    lVar15 = 0;
    lVar20 = 0;
    uVar12 = 0x2d;
    while (uVar22 = (uint)uVar7, uVar22 != 0) {
      if (uVar22 == uVar4) {
        lVar13 = lVar20;
      }
      lVar18 = (**(code **)(**(int **)(iVar8 + 8) + 0x44))
                         (*(int **)(iVar8 + 8),lVar10,uVar7,(uVar5 - 0x2d8) + lVar20,0x200 - lVar20)
      ;
      lVar20 = lVar20 + lVar18;
      if (uVar22 == uVar4) {
        lVar15 = lVar20 + -1;
      }
      uVar7 = Tree::child(*(Tree **)(iVar8 + 8),uVar22);
      if (((int)lVar18 != 0) && ((int)uVar7 != 0)) {
        iVar14 = (int)lVar20;
        local_2d8[iVar14] = ' ';
        local_2d8[iVar14 + 1] = (char)uVar12;
        local_2d8[iVar14 + 2] = ' ';
        lVar20 = lVar20 + 3;
      }
    }
    pSVar11 = (System *)lVar10;
    dVar28 = (double)*(float *)(pRStack00000024 + 0xc);
    dVar23 = (double)(**(code **)(*(int *)pSVar11 + 0x80))(lVar10,*(undefined4 *)(iVar8 + 0xc));
    dVar24 = 0.0;
    local_d8 = local_2d8;
    dVar33 = (double)*(float *)(pRStack00000024 + 0x18);
    dVar29 = (double)(float)(dVar28 + dVar23);
    dVar35 = 1.0;
    dVar34 = 0.5;
    lVar20 = uVar5 - 0x478;
    lVar18 = 0;
    lVar17 = 0;
    dVar28 = dVar24;
    dVar32 = dVar24;
    do {
      cVar3 = *local_d8;
      if ((cVar3 == '\0') || (cVar3 == '\n')) {
        lVar21 = (uVar5 - 0x2d8) + lVar18;
        dVar31 = 0.0;
        dVar30 = (double)(float)(dVar34 * (double)(float)((double)*(float *)(pRStack00000024 + 0x10)
                                                         - dVar24) +
                                (double)*(float *)(pRStack00000024 + 8));
        dVar24 = dVar31;
        while( true ) {
          iVar19 = (int)lVar18;
          iVar14 = (int)lVar13;
          iVar16 = (int)lVar15;
          if ((int)lVar17 <= iVar19) break;
          cVar9 = *(char *)lVar21;
          if ((cVar9 != '\r') && (cVar9 != '\n')) {
            if (iVar19 == iVar14) {
              dVar31 = dVar30;
            }
            (**(code **)(*(int *)pSVar11 + 0x78))
                      (lVar10,cVar9,*(undefined4 *)(iVar8 + 0xc),uVar5 - 0x520);
            fVar1 = (float)(dVar30 + (double)local_520);
            dVar30 = (double)fVar1;
            dVar25 = (double)local_51c;
            fVar2 = (float)(dVar29 - (double)local_510);
            dVar27 = (double)fVar2;
            dVar26 = (double)local_514;
            if ((iVar16 < iVar19) || (iVar19 < iVar14)) {
              local_44c = 1;
              local_448 = 7;
              uVar6 = uVar5 - 0x434;
              local_444 = 8;
              local_440 = 0xffffffff;
              local_43c = 0xffffffff;
              local_438 = 0;
              do {
                iVar14 = (int)uVar6;
                *(float *)(iVar14 + 0x18) = (float)dVar35;
                *(float *)(iVar14 + 0x1c) = (float)dVar35;
                *(float *)(iVar14 + 0x20) = (float)dVar35;
                *(float *)(iVar14 + 0x24) = (float)dVar35;
                uVar6 = uVar6 + 0x28;
              } while ((uVar6 & 0xffffffff) != (uVar5 - 0x394 & 0xffffffff));
              local_400 = (float)(dVar30 + dVar25);
              local_3d4 = (float)(dVar27 + dVar26);
              local_420 = (float)dVar33;
              local_3f8 = (float)dVar33;
              local_3d0 = (float)dVar33;
              local_3a8 = (float)dVar33;
              local_450 = param_4;
              local_428 = fVar1;
              local_424 = fVar2;
              local_3fc = fVar2;
              local_3d8 = local_400;
              local_3b0 = fVar1;
              local_3ac = local_3d4;
              cVar9 = EffectPipe::charPaint
                                (param_5,pSVar11,(int)cVar9,*(int *)(iVar8 + 0xc),iVar19,
                                 (PaintData *)&local_450);
            }
            else {
              local_508 = 1;
              local_504 = 7;
              local_500 = 8;
              local_4fc = 0xffffffff;
              local_4f8 = 0xffffffff;
              local_4f4 = 0;
              uVar6 = uVar5 - 0x4f0;
              local_50c = param_4;
              do {
                Vertex::Vertex((Vertex *)uVar6);
                uVar6 = uVar6 + 0x28;
              } while ((uVar6 & 0xffffffff) != (uVar5 - 0x450 & 0xffffffff));
              dVar25 = (double)(float)(dVar30 + dVar25);
              dVar26 = (double)(float)(dVar27 + dVar26);
              Vertex::set((float)dVar30,(float)dVar27,(float)dVar33,(Color *)(uVar5 - 0x4f0));
              Vertex::set((float)dVar25,(float)dVar27,(float)dVar33,aCStack_4c8);
              Vertex::set((float)dVar25,(float)dVar26,(float)dVar33,aCStack_4a0);
              Vertex::set((float)dVar30,(float)dVar26,(float)dVar33,(Color *)lVar20);
              cVar9 = EffectPipe::charPaint
                                (param_5,pSVar11,(int)cVar9,*(int *)(iVar8 + 0xc),iVar19,
                                 (PaintData *)&local_50c);
            }
            if (cVar9 == '\0') goto LAB_0051b20c;
            dVar30 = (double)(float)(dVar30 + (double)(local_51c + local_518));
            if (iVar19 == iVar16) {
              dVar24 = (double)(float)(dVar30 - dVar31);
            }
          }
          lVar21 = lVar21 + 1;
          lVar18 = lVar18 + 1;
        }
        if ((iVar14 < iVar16) && (dVar24 != dVar28)) {
          uVar6 = uVar5 - 0x378;
          dVar30 = (double)(float)(dVar35 + (double)(float)(dVar23 + (double)*(float *)(
                                                  pRStack00000024 + 0xc)));
          local_390 = 1;
          local_38c = 7;
          local_388 = 8;
          local_384 = 0xffffffff;
          local_380 = 0xffffffff;
          local_37c = 0;
          local_394 = param_4;
          do {
            Vertex::Vertex((Vertex *)uVar6);
            uVar6 = uVar6 + 0x28;
          } while ((uVar6 & 0xffffffff) != (uVar5 - 0x2d8 & 0xffffffff));
          dVar27 = (double)(float)(dVar31 + dVar24);
          dVar24 = (double)(float)(dVar30 + dVar35);
          Vertex::set((float)dVar31,(float)dVar30,(float)dVar32,aCStack_378);
          Vertex::set((float)dVar27,(float)dVar30,(float)dVar32,aCStack_350);
          Vertex::set((float)dVar27,(float)dVar24,(float)dVar32,aCStack_328);
          Vertex::set((float)dVar31,(float)dVar24,(float)dVar32,aCStack_300);
          EffectPipe::picturePaint(param_5,pSVar11,0,(PaintData *)&local_394);
        }
        if (cVar3 == '\0') break;
        dVar29 = (double)(float)(dVar29 + dVar23);
        dVar24 = 0.0;
        lVar18 = lVar17;
      }
      else if (cVar3 != '\r') {
        (**(code **)(*(int *)pSVar11 + 0x78))
                  (lVar10,cVar3,*(undefined4 *)(iVar8 + 0xc),uVar5 - 0x520);
        dVar24 = (double)(float)(dVar24 + (double)(local_518 + local_520 + local_51c));
      }
      lVar17 = lVar17 + 1;
      local_d8 = local_d8 + 1;
    } while( true );
  }
LAB_0051b20c:
  FUN_007a44ec();
  return;
}



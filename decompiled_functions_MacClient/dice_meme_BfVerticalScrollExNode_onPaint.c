/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVerticalScrollExNode::onPaint
 * Entry: 005eefd8
 * Naming: semantic
 */


/* dice::meme::BfVerticalScrollExNode::onPaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfVerticalScrollExNode::onPaint
          (BfVerticalScrollExNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  int iVar6;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar7;
  System *pSVar8;
  undefined1 *puVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  Rectangle *local_13c;
  undefined1 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined1 local_124;
  undefined1 auStack_120 [12];
  float local_114;
  float local_110;
  float local_10c;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_9c;
  float local_98;
  float local_94;
  undefined1 auStack_80 [128];
  
  lVar7 = (longlong)(int)param_1;
  iVar6 = FUN_007a44c0(this,lVar7,param_2);
  if ((*(int *)(iVar6 + 8) != 0) && (*(int *)(iVar6 + 0x20) != 0)) {
    pSVar8 = (System *)lVar7;
    dVar19 = (double)(*(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x14));
    iVar1 = *(int *)(*(int *)(iVar6 + 0x20) + 4);
    dVar15 = (double)(float)((double)*(float *)(iVar6 + 0x18) + dVar19);
    dVar14 = (double)(**(code **)(*(int *)pSVar8 + 0x80))(lVar7);
    dVar18 = (double)*(float *)(param_3 + 0x18);
    dVar16 = (double)(float)(dVar15 + dVar14);
    dVar17 = 0.0;
    dVar15 = 1.0;
    dVar20 = 0.5;
    bVar3 = false;
    lVar12 = 0;
    lVar10 = 0;
    do {
      lVar4 = (**(code **)(**(int **)(iVar6 + 8) + 0x54))(*(int **)(iVar6 + 8),lVar7,lVar10);
      iVar11 = (int)lVar4;
      if ((lVar4 == 0) || (iVar11 == 10)) {
        if ((double)*(float *)(param_3 + 0xc) < dVar16) {
          bVar3 = true;
          dVar17 = (double)(float)(dVar20 * (double)(float)((double)*(float *)(param_3 + 0x10) -
                                                           dVar17) + (double)*(float *)(param_3 + 8)
                                  );
          for (; (int)lVar12 < (int)lVar10; lVar12 = lVar12 + 1) {
            uVar5 = (**(code **)(**(int **)(iVar6 + 8) + 0x54))(*(int **)(iVar6 + 8),lVar7,lVar12);
            iVar13 = (int)uVar5;
            if ((iVar13 != 0xd) && (iVar13 != 10)) {
              (**(code **)(*(int *)pSVar8 + 0x78))(lVar7,uVar5,iVar1,&local_150);
              local_114 = (float)(dVar17 + (double)local_150);
              local_110 = (float)(dVar16 - (double)local_140);
              local_138 = 1;
              local_134 = 7;
              local_130 = 8;
              local_12c = 0xffffffff;
              local_128 = 0xffffffff;
              local_124 = 0;
              puVar9 = auStack_120;
              do {
                *(float *)(puVar9 + 0x18) = (float)dVar15;
                *(float *)(puVar9 + 0x1c) = (float)dVar15;
                *(float *)(puVar9 + 0x20) = (float)dVar15;
                *(float *)(puVar9 + 0x24) = (float)dVar15;
                puVar9 = puVar9 + 0x28;
              } while (puVar9 != auStack_80);
              local_ec = local_114 + local_14c;
              local_c0 = local_110 + local_144;
              local_10c = (float)dVar18;
              local_e4 = (float)dVar18;
              local_bc = (float)dVar18;
              local_94 = (float)dVar18;
              local_13c = param_4;
              local_e8 = local_110;
              local_c4 = local_ec;
              local_9c = local_114;
              local_98 = local_c0;
              EffectPipe::charPaint(param_5,pSVar8,iVar13,iVar1,(int)lVar12,(PaintData *)&local_13c)
              ;
              dVar17 = (double)(float)(dVar17 + (double)(local_148 + local_150 + local_14c));
            }
          }
        }
        if ((iVar11 == 0) || (dVar17 = 0.0, dVar19 < dVar16)) goto LAB_005ef274;
        dVar16 = (double)(float)(dVar16 + dVar14);
        lVar12 = lVar10;
      }
      else if (iVar11 != 0xd) {
        (**(code **)(*(int *)pSVar8 + 0x78))(lVar7,lVar4,iVar1,&local_150);
        dVar17 = (double)(float)(dVar17 + (double)(local_148 + local_150 + local_14c));
      }
      lVar10 = lVar10 + 1;
    } while( true );
  }
LAB_005ef2f8:
  FUN_007a450c();
  return;
LAB_005ef274:
  if (!bVar3) {
    *(float *)(iVar6 + 0x18) = 0.0;
    piVar2 = *(int **)(iVar6 + 0x14);
    if (piVar2 != (int *)0x0) {
      dVar14 = (double)(**(code **)(*piVar2 + 0x50))(piVar2,lVar7);
      if (dVar14 == 0.0) {
        (**(code **)(**(int **)(iVar6 + 0x14) + 0x4c))
                  (0x3ff0000000000000,*(int **)(iVar6 + 0x14),lVar7);
      }
      else {
        (**(code **)(**(int **)(iVar6 + 0x14) + 0x4c))(0,*(int **)(iVar6 + 0x14),lVar7);
      }
    }
  }
  goto LAB_005ef2f8;
}



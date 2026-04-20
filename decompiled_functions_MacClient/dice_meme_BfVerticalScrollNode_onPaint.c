/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfVerticalScrollNode::onPaint
 * Entry: 005ee9fc
 * Naming: semantic
 */


/* dice::meme::BfVerticalScrollNode::onPaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfVerticalScrollNode::onPaint
          (BfVerticalScrollNode *this,System *param_1,Mode *param_2,Rectangle *param_3,
          Rectangle *param_4,EffectPipe *param_5)

{
  int *piVar1;
  bool bVar2;
  int iVar5;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar6;
  System *pSVar7;
  undefined1 *puVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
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
  
  lVar6 = (longlong)(int)param_1;
  iVar5 = FUN_007a44c0(this,lVar6,param_2);
  if (*(int *)(iVar5 + 8) != 0) {
    if (*(int *)(iVar5 + 0x1c) != 0) {
      pSVar7 = (System *)lVar6;
      dVar19 = (double)(*(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x14));
      dVar16 = (double)(float)((double)*(float *)(iVar5 + 0x18) + dVar19);
      dVar13 = (double)(**(code **)(*(int *)pSVar7 + 0x80))(lVar6);
      dVar18 = (double)*(float *)(param_3 + 0x18);
      dVar17 = (double)(float)(dVar16 + dVar13);
      dVar16 = 0.0;
      dVar15 = 1.0;
      dVar14 = 0.5;
      bVar2 = false;
      lVar11 = 0;
      lVar9 = 0;
      do {
        lVar3 = (**(code **)(**(int **)(iVar5 + 8) + 0x54))(*(int **)(iVar5 + 8),lVar6,lVar9);
        iVar10 = (int)lVar3;
        if ((lVar3 == 0) || (iVar10 == 10)) {
          if ((double)*(float *)(param_3 + 0xc) < dVar17) {
            bVar2 = true;
            dVar16 = (double)(float)(dVar14 * (double)(float)((double)*(float *)(param_3 + 0x10) -
                                                             dVar16) +
                                    (double)*(float *)(param_3 + 8));
            for (; (int)lVar11 < (int)lVar9; lVar11 = lVar11 + 1) {
              uVar4 = (**(code **)(**(int **)(iVar5 + 8) + 0x54))(*(int **)(iVar5 + 8),lVar6,lVar11)
              ;
              iVar12 = (int)uVar4;
              if ((iVar12 != 0xd) && (iVar12 != 10)) {
                (**(code **)(*(int *)pSVar7 + 0x78))
                          (lVar6,uVar4,*(undefined4 *)(iVar5 + 0x1c),&local_150);
                local_114 = (float)(dVar16 + (double)local_150);
                dVar16 = (double)local_114;
                local_110 = (float)(dVar17 - (double)local_140);
                local_138 = 1;
                local_134 = 7;
                local_130 = 8;
                local_12c = 0xffffffff;
                local_128 = 0xffffffff;
                local_124 = 0;
                puVar8 = auStack_120;
                do {
                  *(float *)(puVar8 + 0x18) = (float)dVar15;
                  *(float *)(puVar8 + 0x1c) = (float)dVar15;
                  *(float *)(puVar8 + 0x20) = (float)dVar15;
                  *(float *)(puVar8 + 0x24) = (float)dVar15;
                  puVar8 = puVar8 + 0x28;
                } while (puVar8 != auStack_80);
                local_ec = (float)(dVar16 + (double)local_14c);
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
                EffectPipe::charPaint
                          (param_5,pSVar7,iVar12,*(int *)(iVar5 + 0x1c),(int)lVar11,
                           (PaintData *)&local_13c);
                dVar16 = (double)(float)(dVar16 + (double)(local_14c + local_148));
              }
            }
          }
          if (iVar10 == 0) goto LAB_005eec84;
          dVar16 = 0.0;
          if (dVar19 < dVar17) goto LAB_005eec84;
          dVar17 = (double)(float)(dVar17 + dVar13);
          lVar11 = lVar9;
        }
        else if (iVar10 != 0xd) {
          (**(code **)(*(int *)pSVar7 + 0x78))(lVar6,lVar3,*(undefined4 *)(iVar5 + 0x1c),&local_150)
          ;
          dVar16 = (double)(float)(dVar16 + (double)(local_148 + local_150 + local_14c));
        }
        lVar9 = lVar9 + 1;
      } while( true );
    }
  }
LAB_005eed08:
  FUN_007a450c();
  return;
LAB_005eec84:
  if (!bVar2) {
    *(float *)(iVar5 + 0x18) = 0.0;
    piVar1 = *(int **)(iVar5 + 0x14);
    if (piVar1 != (int *)0x0) {
      dVar13 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,lVar6);
      if (dVar13 == 0.0) {
        (**(code **)(**(int **)(iVar5 + 0x14) + 0x4c))
                  (0x3ff0000000000000,*(int **)(iVar5 + 0x14),lVar6);
      }
      else {
        (**(code **)(**(int **)(iVar5 + 0x14) + 0x4c))(0,*(int **)(iVar5 + 0x14),lVar6);
      }
    }
  }
  goto LAB_005eed08;
}



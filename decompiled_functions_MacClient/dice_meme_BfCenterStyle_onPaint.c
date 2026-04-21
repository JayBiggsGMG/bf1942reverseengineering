/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfCenterStyle::onPaint
 * Entry: 00604e58
 * Naming: semantic
 */


/* dice::meme::BfCenterStyle::onPaint(dice::meme::System&, dice::meme::Data*, int,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfCenterStyle::onPaint
          (BfCenterStyle *this,System *param_1,Data *param_2,int param_3,Rectangle *param_4,
          Rectangle *param_5,EffectPipe *param_6)

{
  longlong lVar1;
  bool bVar2;
  int *piVar5;
  longlong lVar3;
  undefined8 uVar4;
  char cVar6;
  longlong lVar7;
  System *pSVar8;
  undefined1 *puVar9;
  longlong lVar10;
  int *piVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  longlong lVar17;
  longlong lVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  undefined1 auStack_164 [8];
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  float local_148;
  float local_144;
  float local_140;
  Rectangle *local_134;
  undefined1 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined1 local_11c;
  undefined1 auStack_118 [12];
  float local_10c;
  float local_108;
  undefined4 local_104;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined1 auStack_78 [120];
  
  lVar12 = (longlong)param_3;
  lVar10 = (longlong)(int)param_2;
  lVar7 = (longlong)(int)param_1;
  piVar5 = (int *)FUN_007a44c4(this,lVar7,lVar10,lVar12);
  local_180 = *(float *)(param_4 + 0xc);
  pSVar8 = (System *)lVar7;
  dVar22 = (double)*(float *)(param_4 + 8);
  dVar20 = (double)(**(code **)(*(int *)pSVar8 + 0x80))(lVar7,piVar5[1]);
  dVar19 = 0.0;
  local_180 = (float)((double)local_180 + dVar20);
  lVar15 = 0;
  bVar2 = false;
  lVar17 = -1;
  local_14c = *(undefined4 *)(param_4 + 0x18);
  (**(code **)(*piVar5 + 0x54))(piVar5);
  dVar24 = 1.0;
  dVar20 = (double)(float)(dVar20 * 1.5);
  dVar25 = 0.5;
  dVar22 = (double)(float)(dVar22 + 1.0);
  lVar18 = 0;
  do {
    piVar11 = (int *)lVar10;
    lVar3 = (**(code **)(*piVar11 + 0x68))(lVar10,lVar7,lVar12,lVar18);
    iVar14 = (int)lVar3;
    if (((lVar3 == 0) || (iVar14 == 10)) || (bVar2)) {
      bVar2 = false;
      local_17c = (float)(dVar25 * (double)(float)((double)*(float *)(param_4 + 0x10) - dVar19) +
                         (double)*(float *)(param_4 + 8));
      for (; iVar13 = (int)lVar15, lVar3 = lVar17, iVar13 < (int)lVar18; lVar15 = lVar15 + 1) {
        if ((int)lVar17 == iVar13) {
          lVar3 = -1;
          lVar18 = lVar17;
          break;
        }
        uVar4 = (**(code **)(*piVar11 + 0x68))(lVar10,lVar7,lVar12,lVar15);
        iVar16 = (int)uVar4;
        if ((iVar16 != 0xd) && (iVar16 != 10)) {
          (**(code **)(*(int *)pSVar8 + 0x78))(lVar7,uVar4,piVar5[1],&local_178);
          local_17c = local_17c + local_178;
          local_154 = local_174;
          local_150 = local_16c;
          (**(code **)(*piVar5 + 0x5c))(piVar5,auStack_164,&local_178,&local_17c,&local_180);
          local_130 = 1;
          local_12c = 7;
          local_128 = 8;
          local_124 = 0xffffffff;
          local_120 = 0xffffffff;
          local_11c = 0;
          puVar9 = auStack_118;
          do {
            *(float *)(puVar9 + 0x18) = (float)dVar24;
            *(float *)(puVar9 + 0x1c) = (float)dVar24;
            *(float *)(puVar9 + 0x20) = (float)dVar24;
            *(float *)(puVar9 + 0x24) = (float)dVar24;
            puVar9 = puVar9 + 0x28;
          } while (puVar9 != auStack_78);
          local_e4 = local_15c + local_154;
          local_b8 = local_158 + local_150;
          local_10c = local_15c;
          local_108 = local_158;
          local_104 = local_14c;
          local_e0 = local_158;
          local_dc = local_14c;
          local_b4 = local_14c;
          local_94 = local_15c;
          local_8c = local_14c;
          local_134 = param_5;
          local_bc = local_e4;
          local_90 = local_b8;
          cVar6 = EffectPipe::charPaint
                            (param_6,pSVar8,iVar16,piVar5[1],iVar13,(PaintData *)&local_134);
          if (cVar6 == '\0') goto LAB_00605248;
          local_17c = local_17c + local_174 + local_170;
        }
      }
      lVar15 = lVar18;
      if (iVar14 == 0) {
LAB_00605248:
        FUN_007a4510();
        return;
      }
      local_180 = (float)((double)local_180 + dVar20);
      lVar17 = lVar3;
      lVar18 = lVar15;
      dVar23 = 0.0;
    }
    else {
      dVar23 = dVar19;
      if (iVar14 != 0xd) {
        lVar1 = lVar18;
        if (iVar14 == 0x20) {
          while( true ) {
            lVar3 = (**(code **)(*piVar11 + 0x68))(lVar10,lVar7,lVar12,lVar1 + 1);
            if (((lVar3 == 0) || ((int)lVar3 == 10)) || ((int)lVar3 == 0x20)) break;
            (**(code **)(*(int *)pSVar8 + 0x78))(lVar7,lVar3,piVar5[1],&local_148);
            dVar19 = (double)(float)(dVar19 + (double)(local_140 + local_148 + local_144));
            lVar1 = lVar1 + 1;
          }
          dVar21 = (double)(local_140 + local_148 + local_144);
          dVar23 = (double)(float)(dVar23 + dVar21);
          if ((double)(float)(dVar25 * (double)(float)((double)*(float *)(param_4 + 0x10) - dVar19)
                             + (double)*(float *)(param_4 + 8)) < dVar22) {
            dVar23 = (double)(float)(dVar23 - dVar21);
            bVar2 = true;
            lVar17 = lVar18;
          }
        }
        else {
          (**(code **)(*(int *)pSVar8 + 0x78))(lVar7,lVar3,piVar5[1],&local_178);
          dVar23 = (double)(float)(dVar19 + (double)(local_170 + local_178 + local_174));
        }
      }
    }
    lVar18 = lVar18 + 1;
    dVar19 = dVar23;
  } while( true );
}



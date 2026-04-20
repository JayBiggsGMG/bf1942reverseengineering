/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfOutlineStyle::onPaint
 * Entry: 00605750
 * Naming: semantic
 */


/* dice::meme::BfOutlineStyle::onPaint(dice::meme::System&, dice::meme::Data*, int,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfOutlineStyle::onPaint
          (BfOutlineStyle *this,System *param_1,Data *param_2,int param_3,Rectangle *param_4,
          Rectangle *param_5,EffectPipe *param_6)

{
  int *piVar3;
  longlong lVar1;
  undefined8 uVar2;
  char cVar4;
  longlong lVar5;
  System *pSVar6;
  undefined1 *puVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  undefined1 auStack_144 [8];
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  undefined4 local_12c;
  Rectangle *local_128;
  undefined1 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_110;
  undefined1 auStack_10c [12];
  float local_100;
  float local_fc;
  undefined4 local_f8;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined1 auStack_6c [108];
  
  lVar9 = (longlong)param_3;
  lVar8 = (longlong)(int)param_2;
  lVar5 = (longlong)(int)param_1;
  piVar3 = (int *)FUN_007a44cc(this,lVar5,lVar8,lVar9);
  local_160 = *(float *)(param_4 + 0xc);
  pSVar6 = (System *)lVar5;
  dVar16 = (double)(**(code **)(*(int *)pSVar6 + 0x80))(lVar5,piVar3[1]);
  dVar15 = 0.0;
  local_160 = (float)((double)local_160 + dVar16);
  lVar11 = 0;
  local_12c = *(undefined4 *)(param_4 + 0x18);
  (**(code **)(*piVar3 + 0x54))(piVar3);
  dVar17 = 1.0;
  dVar16 = (double)(float)(dVar16 * 1.5);
  dVar18 = 0.5;
  lVar14 = 0;
  do {
    lVar1 = (**(code **)(*(int *)lVar8 + 0x68))(lVar8,lVar5,lVar9,lVar14);
    iVar10 = (int)lVar1;
    if ((lVar1 == 0) || (iVar10 == 10)) {
      local_15c = (float)(dVar18 * (double)(float)((double)*(float *)(param_4 + 0x10) - dVar15) +
                         (double)*(float *)(param_4 + 8));
      for (; iVar12 = (int)lVar11, iVar12 < (int)lVar14; lVar11 = lVar11 + 1) {
        if (iVar12 == -1) {
          lVar14 = -1;
          break;
        }
        uVar2 = (**(code **)(*(int *)lVar8 + 0x68))(lVar8,lVar5,lVar9,lVar11);
        iVar13 = (int)uVar2;
        if ((iVar13 != 0xd) && (iVar13 != 10)) {
          (**(code **)(*(int *)pSVar6 + 0x78))(lVar5,uVar2,piVar3[1],&local_158);
          local_15c = local_15c + local_158;
          local_134 = local_154;
          local_130 = local_14c;
          (**(code **)(*piVar3 + 0x5c))(piVar3,auStack_144,&local_158,&local_15c,&local_160);
          local_120 = 7;
          local_11c = 8;
          puVar7 = auStack_10c;
          do {
            *(float *)(puVar7 + 0x18) = (float)dVar17;
            *(float *)(puVar7 + 0x1c) = (float)dVar17;
            *(float *)(puVar7 + 0x20) = (float)dVar17;
            *(float *)(puVar7 + 0x24) = (float)dVar17;
            puVar7 = puVar7 + 0x28;
          } while (puVar7 != auStack_6c);
          local_d8 = local_13c + local_134;
          local_ac = local_138 + local_130;
          local_100 = local_13c;
          local_fc = local_138;
          local_f8 = local_12c;
          local_d4 = local_138;
          local_d0 = local_12c;
          local_a8 = local_12c;
          local_88 = local_13c;
          local_80 = local_12c;
          local_124 = 0;
          local_118 = 6;
          local_110 = 0;
          local_114 = 2;
          local_128 = param_5;
          local_b0 = local_d8;
          local_84 = local_ac;
          cVar4 = EffectPipe::charPaint
                            (param_6,pSVar6,iVar13,piVar3[1],iVar12,(PaintData *)&local_128);
          if (cVar4 == '\0') goto LAB_00605a84;
          local_15c = local_15c + local_154 + local_150;
        }
      }
      lVar11 = lVar14;
      if (iVar10 == 0) {
LAB_00605a84:
        FUN_007a4518();
        return;
      }
      dVar15 = 0.0;
      local_160 = (float)((double)local_160 + dVar16);
      lVar14 = lVar11;
    }
    else if (iVar10 != 0xd) {
      (**(code **)(*(int *)pSVar6 + 0x78))(lVar5,lVar1,piVar3[1],&local_158);
      dVar15 = (double)(float)(dVar15 + (double)(local_150 + local_158 + local_154));
    }
    lVar14 = lVar14 + 1;
  } while( true );
}



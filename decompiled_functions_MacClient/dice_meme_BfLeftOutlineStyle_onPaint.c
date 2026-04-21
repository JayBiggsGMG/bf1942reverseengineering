/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLeftOutlineStyle::onPaint
 * Entry: 00605b98
 * Naming: semantic
 */


/* dice::meme::BfLeftOutlineStyle::onPaint(dice::meme::System&, dice::meme::Data*, int,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfLeftOutlineStyle::onPaint
          (BfLeftOutlineStyle *this,System *param_1,Data *param_2,int param_3,Rectangle *param_4,
          Rectangle *param_5,EffectPipe *param_6)

{
  bool bVar1;
  int *piVar4;
  longlong lVar2;
  char cVar5;
  longlong lVar3;
  longlong lVar6;
  System *pSVar7;
  undefined1 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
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
  
  lVar10 = (longlong)param_3;
  lVar9 = (longlong)(int)param_2;
  lVar6 = (longlong)(int)param_1;
  piVar4 = (int *)FUN_007a44c8(this,lVar6,lVar9,lVar10);
  local_180 = *(float *)(param_4 + 8);
  local_17c = *(float *)(param_4 + 0xc);
  pSVar7 = (System *)lVar6;
  dVar18 = (double)(local_180 + *(float *)(param_4 + 0x10));
  dVar19 = (double)(local_17c + *(float *)(param_4 + 0x14));
  dVar15 = (double)(**(code **)(*(int *)pSVar7 + 0x80))(lVar6,piVar4[1]);
  local_17c = (float)((double)local_17c + dVar15);
  lVar14 = 0;
  local_14c = *(undefined4 *)(param_4 + 0x18);
  (**(code **)(*piVar4 + 0x54))(piVar4);
  dVar17 = 1.0;
  dVar15 = (double)(float)(dVar15 * 1.5);
  while( true ) {
    lVar3 = (**(code **)(*(int *)lVar9 + 0x68))(lVar9,lVar6,lVar10,lVar14);
    if (lVar3 == 0) break;
    iVar13 = (int)lVar3;
    if (iVar13 == 0x20) {
      dVar16 = (double)local_180;
      bVar1 = false;
      lVar11 = lVar14;
      while( true ) {
        lVar11 = lVar11 + 1;
        lVar2 = (**(code **)(*(int *)lVar9 + 0x68))(lVar9,lVar6,lVar10,lVar11);
        if (lVar2 == 0) break;
        (**(code **)(*(int *)pSVar7 + 0x78))(lVar6,lVar2,piVar4[1],&local_148);
        dVar16 = (double)((float)(dVar16 + (double)local_148) + local_144 + local_140);
        if (dVar18 <= dVar16) {
          local_180 = *(float *)(param_4 + 8);
          local_17c = (float)((double)local_17c + dVar15);
          if (dVar19 <= (double)local_17c) goto LAB_00605f44;
          bVar1 = true;
          break;
        }
        iVar12 = (int)lVar2;
        if (((iVar12 == 10) || (iVar12 == 0xd)) || (iVar12 == 0x20)) break;
      }
      if (!bVar1) goto LAB_00605d3c;
      lVar14 = lVar14 + 1;
    }
    else {
LAB_00605d3c:
      if (iVar13 == 0xd) {
        local_180 = *(float *)(param_4 + 8);
joined_r0x00605d8c:
        local_17c = (float)((double)local_17c + dVar15);
        if (dVar19 <= (double)local_17c) break;
      }
      else {
        if (iVar13 == 10) {
          local_180 = *(float *)(param_4 + 8);
          goto joined_r0x00605d8c;
        }
        (**(code **)(*(int *)pSVar7 + 0x78))(lVar6,lVar3,piVar4[1],&local_178);
        local_180 = local_180 + local_178;
        local_154 = local_174;
        local_150 = local_16c;
        (**(code **)(*piVar4 + 0x5c))(piVar4,auStack_164,&local_178,&local_180,&local_17c);
        local_12c = 7;
        local_128 = 8;
        puVar8 = auStack_118;
        do {
          *(float *)(puVar8 + 0x18) = (float)dVar17;
          *(float *)(puVar8 + 0x1c) = (float)dVar17;
          *(float *)(puVar8 + 0x20) = (float)dVar17;
          *(float *)(puVar8 + 0x24) = (float)dVar17;
          puVar8 = puVar8 + 0x28;
        } while (puVar8 != auStack_78);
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
        local_130 = 0;
        local_124 = 6;
        local_11c = 0;
        local_120 = 2;
        local_134 = param_5;
        local_bc = local_e4;
        local_90 = local_b8;
        cVar5 = EffectPipe::charPaint
                          (param_6,pSVar7,iVar13,piVar4[1],(int)lVar14,(PaintData *)&local_134);
        if (cVar5 == '\0') break;
        local_180 = local_180 + local_174 + local_170;
        if (dVar18 <= (double)local_180) {
          local_180 = *(float *)(param_4 + 8);
          local_17c = (float)((double)local_17c + dVar15);
          if (dVar19 <= (double)local_17c) break;
        }
      }
      lVar14 = lVar14 + 1;
    }
  }
LAB_00605f44:
  FUN_007a4514();
  return;
}



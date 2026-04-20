/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNodeInt::onPaint
 * Entry: 005f14c8
 * Naming: semantic
 */


/* dice::meme::BfEditNodeInt::onPaint(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfEditNodeInt::onPaint
          (BfEditNodeInt *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  float fVar1;
  int iVar2;
  int iVar4;
  char cVar6;
  undefined4 *puVar5;
  longlong lVar3;
  longlong lVar7;
  System *pSVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  int local_2dc;
  undefined1 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined1 local_2c4;
  undefined4 auStack_2c0 [3];
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_28c;
  float local_288;
  float local_284;
  float local_264;
  float local_260;
  float local_25c;
  float local_23c;
  float local_238;
  float local_234;
  undefined4 local_220;
  undefined1 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined1 local_208;
  undefined4 auStack_204 [3];
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_180;
  float local_17c;
  float local_178;
  undefined4 local_164;
  undefined1 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined1 local_14c;
  undefined1 auStack_148 [12];
  float local_13c;
  float local_138;
  float local_134;
  float local_114;
  float local_110;
  float local_10c;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 auStack_a8 [168];
  
  lVar3 = (longlong)(int)param_3;
  lVar7 = (longlong)(int)param_1;
  iVar4 = FUN_007a44b8(this,lVar7,param_2,lVar3,param_4);
  if (*(int *)(iVar4 + 0x44) != 0) {
    pSVar8 = (System *)lVar7;
    iVar2 = (int)lVar3;
    dVar15 = (double)*(float *)(iVar2 + 8);
    dVar18 = (double)(float)(dVar15 + (double)*(float *)(iVar2 + 0x10));
    dVar16 = (double)*(float *)(iVar2 + 0xc);
    dVar12 = (double)(**(code **)(*(int *)pSVar8 + 0x80))(lVar7,*(undefined4 *)(iVar4 + 0x54));
    dVar19 = (double)*(float *)(iVar2 + 0x18);
    dVar17 = (double)(float)(dVar16 + dVar12);
    uVar10 = (ulonglong)*(uint *)(iVar4 + 0x60);
    dVar13 = 1.0;
    dVar14 = 2.0;
    dVar20 = (double)(float)(dVar17 - dVar12);
    dVar16 = 0.0;
    iVar11 = 0;
    while( true ) {
      lVar3 = (**(code **)(**(int **)(iVar4 + 0x44) + 0x54))(*(int **)(iVar4 + 0x44),lVar7,uVar10);
      if (lVar3 == 0) break;
      (**(code **)(*(int *)pSVar8 + 0x78))(lVar7,lVar3,*(undefined4 *)(iVar4 + 0x54),&local_2f0);
      fVar1 = (float)(dVar17 - (double)local_2e0);
      if (dVar18 <= dVar15) break;
      local_2d8 = 1;
      local_2d4 = 7;
      local_2d0 = 8;
      local_2cc = 0xffffffff;
      local_2c8 = 0xffffffff;
      local_2c4 = 0;
      puVar5 = auStack_2c0;
      do {
        puVar5[6] = (float)dVar13;
        puVar5[7] = (float)dVar13;
        puVar5[8] = (float)dVar13;
        puVar5[9] = (float)dVar13;
        puVar5 = puVar5 + 10;
      } while (puVar5 != &local_220);
      local_28c = (float)(dVar15 + (double)local_2ec);
      local_2b4 = (float)dVar15;
      local_260 = fVar1 + local_2e4;
      local_2ac = (float)dVar19;
      local_284 = (float)dVar19;
      local_25c = (float)dVar19;
      local_23c = (float)dVar15;
      local_234 = (float)dVar19;
      local_2dc = iVar2;
      local_2b0 = fVar1;
      local_288 = fVar1;
      local_264 = local_28c;
      local_238 = local_260;
      cVar6 = EffectPipe::charPaint
                        (param_5,pSVar8,(int)lVar3,*(int *)(iVar4 + 0x54),iVar11,
                         (PaintData *)&local_2dc);
      if (cVar6 == '\0') goto LAB_005f183c;
      if ((int)uVar10 == *(int *)(iVar4 + 100)) {
        if ((dVar16 <= (double)*(float *)(iVar4 + 0x68)) && (*(char *)(iVar4 + 0x6c) != '\0')) {
          local_21c = 1;
          local_220 = 0;
          local_218 = 7;
          local_214 = 8;
          local_210 = 0xffffffff;
          local_20c = 0xffffffff;
          local_208 = 0;
          puVar5 = auStack_204;
          do {
            puVar5[6] = (float)dVar13;
            puVar5[7] = (float)dVar13;
            puVar5[8] = (float)dVar13;
            puVar5[9] = (float)dVar13;
            puVar5 = puVar5 + 10;
          } while (puVar5 != &local_164);
          local_1d0 = (float)(dVar15 + dVar14);
          local_1f8 = (float)dVar15;
          local_1a4 = (float)(dVar20 + dVar12);
          local_1f4 = (float)dVar20;
          local_1f0 = (float)dVar19;
          local_1cc = (float)dVar20;
          local_1c8 = (float)dVar19;
          local_1a0 = (float)dVar19;
          local_180 = (float)dVar15;
          local_178 = (float)dVar19;
          local_1a8 = local_1d0;
          local_17c = local_1a4;
          EffectPipe::picturePaint(param_5,pSVar8,0,(PaintData *)&local_220);
        }
      }
      iVar11 = iVar11 + 1;
      uVar10 = uVar10 + 1;
      dVar15 = (double)(float)(dVar15 + (double)(local_2e8 + local_2f0 + local_2ec));
    }
    if ((int)uVar10 == *(int *)(iVar4 + 100)) {
      if ((0.0 <= *(float *)(iVar4 + 0x68)) && (*(char *)(iVar4 + 0x6c) != '\0')) {
        local_164 = 0;
        local_160 = 1;
        local_15c = 7;
        puVar9 = auStack_148;
        local_154 = 0xffffffff;
        local_158 = 8;
        local_150 = 0xffffffff;
        local_14c = 0;
        do {
          *(float *)(puVar9 + 0x18) = 1.0;
          *(float *)(puVar9 + 0x1c) = 1.0;
          *(float *)(puVar9 + 0x20) = 1.0;
          *(float *)(puVar9 + 0x24) = 1.0;
          puVar9 = puVar9 + 0x28;
        } while (puVar9 != auStack_a8);
        local_e8 = (float)(dVar20 + dVar12);
        local_13c = (float)dVar15;
        local_114 = (float)(dVar15 + 2.0);
        local_138 = (float)dVar20;
        local_134 = (float)dVar19;
        local_110 = (float)dVar20;
        local_10c = (float)dVar19;
        local_e4 = (float)dVar19;
        local_c4 = (float)dVar15;
        local_bc = (float)dVar19;
        local_ec = local_114;
        local_c0 = local_e8;
        EffectPipe::picturePaint(param_5,pSVar8,0,(PaintData *)&local_164);
      }
    }
  }
LAB_005f183c:
  FUN_007a4504();
  return;
}



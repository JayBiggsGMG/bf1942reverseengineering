/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNode::onPaint
 * Entry: 005f0100
 * Naming: semantic
 */


/* dice::meme::BfEditNode::onPaint(dice::meme::System&, dice::meme::Mode&, dice::meme::Rectangle&,
   dice::meme::Rectangle*, dice::meme::EffectPipe&) */

void __thiscall
dice::meme::BfEditNode::onPaint
          (BfEditNode *this,System *param_1,Mode *param_2,Rectangle *param_3,Rectangle *param_4,
          EffectPipe *param_5)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar5;
  int iVar6;
  char cVar8;
  undefined4 *puVar7;
  longlong lVar4;
  longlong lVar9;
  System *pSVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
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
  string asStack_330 [12];
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  int local_310;
  undefined1 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined1 local_2f8;
  undefined4 auStack_2f4 [3];
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_298;
  float local_294;
  float local_290;
  float local_270;
  float local_26c;
  float local_268;
  undefined4 local_254;
  undefined1 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined1 local_23c;
  undefined4 auStack_238 [3];
  float local_22c;
  float local_228;
  float local_224;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  undefined4 local_198;
  undefined1 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined1 local_180;
  undefined1 auStack_17c [12];
  float local_170;
  float local_16c;
  float local_168;
  float local_148;
  float local_144;
  float local_140;
  float local_120;
  float local_11c;
  float local_118;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined1 auStack_dc [220];
  
  lVar4 = (longlong)(int)param_3;
  lVar9 = (longlong)(int)param_1;
  iVar5 = FUN_007a449c(this,lVar9,param_2,lVar4,param_4);
  if (*(int *)(iVar5 + 0xc) != 0) {
    pSVar10 = (System *)lVar9;
    iVar1 = (int)lVar4;
    dVar25 = (double)*(float *)(iVar1 + 8);
    dVar20 = (double)(float)(dVar25 + (double)*(float *)(iVar1 + 0x10));
    dVar19 = (double)*(float *)(iVar1 + 0xc);
    dVar17 = (double)(**(code **)(*(int *)pSVar10 + 0x80))(lVar9,*(undefined4 *)(iVar5 + 0x14));
    iVar6 = *(int *)(iVar5 + 0x14);
    dVar26 = (double)*(float *)(iVar1 + 0x18);
    dVar19 = (double)(float)(dVar19 + dVar17);
    uVar14 = (ulonglong)*(uint *)(iVar5 + 0x1c);
    dVar21 = 1.0;
    iVar15 = 0;
    bVar2 = false;
    if (((ulonglong)*(byte *)(iVar6 + 4) << 0x20) >> 0x27 == 0) {
      pcVar11 = (char *)(iVar6 + 5);
    }
    else {
      pcVar11 = *(char **)(iVar6 + 0xc);
    }
    std::string::string(asStack_330,pcVar11);
    iVar6 = std::string::find(asStack_330,".dif",0);
    if (iVar6 != -1) {
      dVar21 = (double)*(float *)(*(int *)(*(int *)(iVar5 + 0x14) + 0x18) + 0x1c);
    }
    dVar27 = (double)(float)(dVar19 * dVar21);
    dVar29 = 1.0;
    dVar28 = (double)(float)(dVar19 - dVar17);
    dVar22 = (double)(float)(1.0 / dVar21);
    dVar32 = 2.0;
    dVar30 = 0.5;
    dVar31 = 0.0;
    uVar13 = 0;
    while( true ) {
      lVar4 = (**(code **)(**(int **)(iVar5 + 0xc) + 0x54))(*(int **)(iVar5 + 0xc),lVar9,uVar14);
      if (lVar4 == 0) break;
      if ((int)lVar4 == 0xd) {
        if (!bVar2) {
          uVar14 = (ulonglong)*(uint *)(iVar5 + 0x20);
        }
        break;
      }
      (**(code **)(*(int *)pSVar10 + 0x78))(lVar9,lVar4,*(undefined4 *)(iVar5 + 0x14),&local_324);
      dVar23 = (double)local_320;
      dVar24 = (double)local_318;
      if (dVar29 == dVar21) {
        dVar16 = (double)(float)(dVar19 - (double)local_314);
      }
      else {
        dVar16 = (double)(float)(dVar25 * dVar21);
        dVar25 = (double)_fmod(dVar16,1.0);
        if (dVar25 < dVar30) {
          dVar25 = (double)_floor(dVar16);
          dVar25 = dVar22 * (double)(float)dVar25;
        }
        else {
          dVar25 = (double)_floor((double)(float)(dVar29 + dVar16));
          dVar25 = dVar22 * (double)(float)dVar25;
        }
        dVar25 = (double)(float)dVar25;
        dVar16 = (double)_fmod(dVar27,1.0);
        if (dVar16 < dVar30) {
          dVar18 = (double)local_314;
          dVar16 = (double)_floor(dVar27);
          dVar16 = (double)(float)(dVar22 * (double)(float)dVar16 - (double)(float)(dVar22 * dVar18)
                                  );
        }
        else {
          dVar18 = (double)local_314;
          dVar16 = (double)_floor((double)(float)(dVar29 + dVar27));
          dVar16 = (double)(float)(dVar22 * (double)(float)dVar16 - (double)(float)(dVar22 * dVar18)
                                  );
        }
      }
      if (dVar20 <= dVar25) break;
      local_30c = 1;
      local_308 = 7;
      local_304 = 8;
      local_300 = 0xffffffff;
      local_2fc = 0xffffffff;
      local_2f8 = (undefined1)uVar13;
      puVar7 = auStack_2f4;
      do {
        puVar7[6] = (float)dVar29;
        puVar7[7] = (float)dVar29;
        puVar7[8] = (float)dVar29;
        puVar7[9] = (float)dVar29;
        puVar7 = puVar7 + 10;
      } while (puVar7 != &local_254);
      local_2c0 = (float)(dVar25 + dVar23);
      local_2e8 = (float)dVar25;
      local_294 = (float)(dVar16 + dVar24);
      bVar3 = true;
      local_2e4 = (float)dVar16;
      local_2e0 = (float)dVar26;
      local_2bc = (float)dVar16;
      local_2b8 = (float)dVar26;
      local_290 = (float)dVar26;
      local_270 = (float)dVar25;
      local_268 = (float)dVar26;
      if ((*(int *)(iVar5 + 8) != 0) && (*(char *)(*(int *)(iVar5 + 8) + 0x19) != '\0')) {
        bVar3 = false;
      }
      local_310 = iVar1;
      local_298 = local_2c0;
      local_26c = local_294;
      if ((bVar3) &&
         (cVar8 = EffectPipe::charPaint
                            (param_5,pSVar10,(int)lVar4,*(int *)(iVar5 + 0x14),iVar15,
                             (PaintData *)&local_310), cVar8 == '\0')) {
        std::string::~string(asStack_330);
        goto LAB_005f05d4;
      }
      if ((int)uVar14 == *(int *)(iVar5 + 0x20)) {
        if ((dVar31 <= (double)*(float *)(iVar5 + 0x24)) && (*(char *)(iVar5 + 0x28) != '\0')) {
          local_250 = 1;
          local_254 = 0;
          local_24c = 7;
          local_248 = 8;
          local_244 = 0xffffffff;
          local_240 = 0xffffffff;
          local_23c = 0;
          puVar7 = auStack_238;
          do {
            puVar7[6] = (float)dVar29;
            puVar7[7] = (float)dVar29;
            puVar7[8] = (float)dVar29;
            puVar7[9] = (float)dVar29;
            puVar7 = puVar7 + 10;
          } while (puVar7 != &local_198);
          local_204 = (float)(dVar25 + dVar32);
          local_22c = (float)dVar25;
          local_1d8 = (float)(dVar28 + dVar17);
          local_228 = (float)dVar28;
          local_224 = (float)dVar26;
          local_200 = (float)dVar28;
          local_1fc = (float)dVar26;
          local_1d4 = (float)dVar26;
          local_1b4 = (float)dVar25;
          local_1ac = (float)dVar26;
          local_1dc = local_204;
          local_1b0 = local_1d8;
          EffectPipe::picturePaint(param_5,pSVar10,0,(PaintData *)&local_254);
          bVar2 = true;
        }
      }
      iVar15 = iVar15 + 1;
      uVar14 = uVar14 + 1;
      dVar25 = (double)(float)(dVar25 + (double)(local_31c + local_324 + local_320));
    }
    if ((int)uVar14 == *(int *)(iVar5 + 0x20)) {
      if ((0.0 <= *(float *)(iVar5 + 0x24)) && (*(char *)(iVar5 + 0x28) != '\0')) {
        local_198 = 0;
        local_194 = 1;
        local_190 = 7;
        puVar12 = auStack_17c;
        local_188 = 0xffffffff;
        local_18c = 8;
        local_184 = 0xffffffff;
        local_180 = 0;
        do {
          *(float *)(puVar12 + 0x18) = 1.0;
          *(float *)(puVar12 + 0x1c) = 1.0;
          *(float *)(puVar12 + 0x20) = 1.0;
          *(float *)(puVar12 + 0x24) = 1.0;
          puVar12 = puVar12 + 0x28;
        } while (puVar12 != auStack_dc);
        local_11c = (float)(dVar28 + dVar17);
        local_170 = (float)dVar25;
        local_148 = (float)(dVar25 + 2.0);
        local_16c = (float)dVar28;
        local_168 = (float)dVar26;
        local_144 = (float)dVar28;
        local_140 = (float)dVar26;
        local_118 = (float)dVar26;
        local_f8 = (float)dVar25;
        local_f0 = (float)dVar26;
        local_120 = local_148;
        local_f4 = local_11c;
        EffectPipe::picturePaint(param_5,pSVar10,0,(PaintData *)&local_198);
      }
    }
    std::string::~string(asStack_330);
  }
LAB_005f05d4:
  FUN_007a44e8();
  return;
}



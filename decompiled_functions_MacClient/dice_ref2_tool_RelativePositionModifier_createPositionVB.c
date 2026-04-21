/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativePositionModifier::createPositionVB
 * Entry: 001e99d8
 * Naming: semantic
 */


/* dice::ref2::tool::RelativePositionModifier::createPositionVB(dice::ref2::rend::IVertexBlock**,
   unsigned int*) */

void __thiscall
dice::ref2::tool::RelativePositionModifier::createPositionVB
          (RelativePositionModifier *this,IVertexBlock **param_1,uint *param_2)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar12;
  longlong lVar11;
  longlong lVar13;
  int iVar14;
  float *pfVar15;
  int iVar17;
  longlong lVar16;
  float *pfVar18;
  longlong lVar19;
  int iVar20;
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
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  float *local_2d0;
  string asStack_2cc [12];
  string asStack_2c0 [12];
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290 [10];
  undefined4 local_268;
  uint uStack_264;
  undefined4 local_260;
  uint uStack_25c;
  double local_258;
  double local_250;
  double local_248;
  double local_240;
  double local_238;
  double local_230;
  double local_228;
  double local_220;
  double local_218;
  double local_210;
  double local_208;
  double local_200;
  double local_1f8;
  double local_1f0;
  double local_1e8;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  double local_1c0;
  double local_1b8;
  double local_1b0;
  double local_1a8;
  double local_1a0;
  double local_198;
  double local_190;
  double local_188;
  double local_180;
  double local_178;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  
  lVar11 = (longlong)(int)param_2;
  lVar16 = (longlong)(int)param_1;
  iVar8 = FUN_007a449c(this);
  local_268 = 0x43300000;
  local_260 = 0x43300000;
  local_290[0] = 1.0;
  local_290[1] = 0.0;
  local_290[2] = 0.0;
  local_290[3] = 0.0;
  local_290[4] = 1.0;
  local_290[5] = 0.0;
  local_290[6] = 0.0;
  local_290[7] = 0.0;
  local_290[8] = 1.0;
  std::string::string(asStack_2cc,"");
  std::string::string(asStack_2c0,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_2cc,0,0,asStack_2c0);
  std::string::~string(asStack_2c0);
  std::string::~string(asStack_2cc);
  iVar17 = 0;
  lVar13 = lVar16;
  do {
    uVar9 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,0x41,0x11);
    iVar17 = iVar17 + 1;
    *(undefined4 *)lVar13 = uVar9;
    lVar13 = lVar13 + 4;
  } while (iVar17 < 3);
  uVar9 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,0x41,0x300);
  iVar17 = (int)lVar16;
  *(undefined4 *)(iVar17 + 0xc) = uVar9;
  lVar13 = lVar16 + 0x10;
  iVar14 = 4;
  do {
    uVar9 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,0x41,2);
    iVar14 = iVar14 + 1;
    *(undefined4 *)lVar13 = uVar9;
    lVar13 = lVar13 + 4;
  } while (iVar14 < 7);
  (**(code **)(*rend::renderer + 0x18))();
  dVar36 = 1000.0;
  dVar35 = -1000.0;
  dVar27 = 4503601774854144.0;
  dVar38 = 6.283185307179586;
  pfVar15 = local_290;
  dVar37 = 15.0;
  dVar28 = 1.0;
  iVar14 = 0;
  lVar13 = lVar16;
  lVar19 = lVar11;
  pfVar18 = pfVar15;
  do {
    piVar2 = (int *)*(undefined4 *)lVar13;
    (**(code **)(*piVar2 + 0xc))(piVar2,&local_2d0,0,0x110);
    iVar20 = iVar14 + 2;
    iVar10 = iVar14 + 1;
    fVar3 = pfVar18[1];
    *local_2d0 = *pfVar18;
    iVar7 = iVar20 / 3 + (iVar20 >> 0x1f);
    fVar4 = pfVar18[2];
    local_2d0[1] = fVar3;
    local_2d0[2] = fVar4;
    iVar6 = iVar10 / 3 + (iVar10 >> 0x1f);
    local_2d0[3] = *(float *)lVar19;
    iVar10 = iVar10 + (iVar6 - (iVar6 >> 0x1f)) * -3;
    iVar20 = iVar20 + (iVar7 - (iVar7 >> 0x1f)) * -3;
    dVar34 = (double)local_290[iVar20 * 3 + 2];
    dVar33 = (double)local_290[iVar20 * 3 + 1];
    dVar32 = (double)local_290[iVar20 * 3];
    dVar31 = (double)local_290[iVar10 * 3];
    uVar12 = 0;
    dVar30 = (double)local_290[iVar10 * 3 + 1];
    dVar29 = (double)local_290[iVar10 * 3 + 2];
    iVar20 = 0;
    do {
      uStack_264 = uVar12 ^ 0x80000000;
      dVar23 = (double)(float)((dVar38 * (double)(float)((double)(CONCAT44(local_268,uVar12) ^
                                                                 0x80000000) - dVar27)) / dVar37);
      dVar21 = dVar36;
      if ((dVar23 <= dVar36) && (dVar21 = dVar23, dVar23 < dVar35)) {
        dVar21 = dVar35;
      }
      dVar21 = (double)_sin(dVar21);
      dVar21 = (double)(float)dVar21;
      dVar24 = (double)(float)(dVar34 * dVar21);
      dVar25 = (double)(float)(dVar33 * dVar21);
      dVar26 = (double)(float)(dVar32 * dVar21);
      dVar21 = dVar36;
      if ((dVar23 <= dVar36) && (dVar21 = dVar23, dVar23 < dVar35)) {
        dVar21 = dVar35;
      }
      dVar21 = (double)_cos(dVar21);
      dVar21 = (double)(float)dVar21;
      iVar7 = uVar12 + 1;
      uVar12 = uVar12 + 1;
      local_2b4 = (float)(dVar31 * dVar21);
      local_2b0 = (float)(dVar30 * dVar21);
      local_2ac = (float)(dVar29 * dVar21);
      local_2d0[iVar7 * 4] = (float)((double)local_2b4 + dVar26);
      local_2d0[iVar7 * 4 + 1] = (float)((double)local_2b0 + dVar25);
      local_2d0[iVar7 * 4 + 2] = (float)((double)local_2ac + dVar24);
      local_2a0 = (float)(dVar28 - (double)*(float *)(iVar8 + 0x44));
      fVar3 = *(float *)(iVar8 + 0x3c);
      pfVar1 = local_2d0 + iVar7 * 4;
      local_2a8 = *local_2d0 * local_2a0;
      local_2a4 = local_2d0[1] * local_2a0;
      local_2a0 = local_2d0[2] * local_2a0;
      *pfVar1 = local_2a8 + *pfVar1 * fVar3;
      pfVar1[1] = local_2a4 + pfVar1[1] * fVar3;
      pfVar1[2] = local_2a0 + pfVar1[2] * fVar3;
      *(float *)((int)local_2d0 + iVar20 + 0x1c) = *(float *)lVar19;
      iVar20 = iVar20 + 0x10;
    } while ((int)uVar12 < 0x10);
    piVar2 = (int *)*(undefined4 *)lVar13;
    (**(code **)(*piVar2 + 0x10))(piVar2,1);
    iVar14 = iVar14 + 1;
    lVar13 = lVar13 + 4;
    pfVar18 = pfVar18 + 3;
    lVar19 = lVar19 + 4;
  } while (iVar14 < 3);
  (**(code **)(**(int **)(iVar17 + 0xc) + 0xc))(*(int **)(iVar17 + 0xc),&local_2d0,0,0x3000);
  dVar30 = 1000.0;
  dVar31 = -1000.0;
  local_258 = 3.141592653589793;
  iVar7 = 0;
  dVar37 = 4503601774854144.0;
  dVar38 = 6.283185307179586;
  iVar14 = 0;
  dVar29 = 15.0;
  local_248 = 1000.0;
  iVar20 = 0;
  local_240 = -1000.0;
  local_238 = 1000.0;
  local_250 = 7.0;
  local_230 = -1000.0;
  local_228 = 1000.0;
  local_220 = -1000.0;
  local_218 = 1000.0;
  local_210 = -1000.0;
  local_208 = 1000.0;
  local_200 = -1000.0;
  local_1f8 = 1000.0;
  local_1f0 = -1000.0;
  local_1e8 = 1000.0;
  local_1e0 = -1000.0;
  local_1d8 = 1000.0;
  local_1d0 = -1000.0;
  local_1c8 = 1000.0;
  local_1c0 = -1000.0;
  local_1b8 = 1000.0;
  local_1b0 = -1000.0;
  local_1a8 = 1000.0;
  local_1a0 = -1000.0;
  local_198 = 1000.0;
  local_190 = -1000.0;
  local_188 = 1000.0;
  local_180 = -1000.0;
  local_178 = 1000.0;
  local_170 = -1000.0;
  local_168 = 1000.0;
  local_160 = -1000.0;
  local_158 = 1000.0;
  local_150 = -1000.0;
  local_148 = 1000.0;
  local_140 = -1000.0;
  local_138 = 1000.0;
  local_130 = -1000.0;
  local_128 = 1000.0;
  local_120 = -1000.0;
  local_118 = 1000.0;
  local_110 = -1000.0;
  local_108 = 1000.0;
  local_100 = -1000.0;
  local_f8 = 1000.0;
  local_f0 = -1000.0;
  local_e8 = 1000.0;
  local_e0 = -1000.0;
  local_d8 = 1000.0;
  local_d0 = -1000.0;
  local_c8 = 1000.0;
  local_c0 = -1000.0;
  dVar27 = dVar30;
  dVar28 = dVar31;
  dVar35 = dVar30;
  dVar36 = dVar31;
  do {
    uVar12 = 0;
    dVar32 = (double)(float)((local_258 *
                             (double)(float)((double)(CONCAT44(local_260,iVar7) ^ 0x80000000) -
                                            dVar37)) / local_250);
    dVar33 = (double)(float)((local_258 *
                             (double)(float)((double)(CONCAT44(local_268,iVar7 + 1) ^ 0x80000000) -
                                            dVar37)) / local_250);
    do {
      uStack_25c = uVar12 ^ 0x80000000;
      uStack_264 = uVar12 + 1 ^ 0x80000000;
      dVar21 = (double)(float)((dVar38 * (double)(float)((double)(CONCAT44(local_260,uVar12) ^
                                                                 0x80000000) - dVar37)) / dVar29);
      dVar23 = (double)(float)((dVar38 * (double)(float)((double)(CONCAT44(local_268,uVar12 + 1) ^
                                                                 0x80000000) - dVar37)) / dVar29);
      dVar34 = dVar30;
      if ((dVar32 <= dVar30) && (dVar34 = dVar32, dVar32 < dVar31)) {
        dVar34 = dVar31;
      }
      dVar34 = (double)_cos(dVar34);
      dVar24 = (double)(float)dVar34;
      dVar34 = dVar30;
      if ((dVar21 <= dVar30) && (dVar34 = dVar21, dVar21 < dVar31)) {
        dVar34 = dVar31;
      }
      dVar34 = (double)_sin(dVar34);
      dVar25 = (double)(float)dVar34;
      dVar34 = dVar30;
      if ((dVar32 <= dVar30) && (dVar34 = dVar32, dVar32 < dVar31)) {
        dVar34 = dVar31;
      }
      dVar34 = (double)_sin(dVar34);
      dVar25 = (double)(float)(dVar25 * (double)(float)dVar34);
      dVar34 = dVar27;
      if ((dVar21 <= dVar27) && (dVar34 = dVar21, dVar21 < dVar28)) {
        dVar34 = dVar28;
      }
      dVar34 = (double)_cos(dVar34);
      dVar26 = (double)(float)dVar34;
      dVar34 = dVar35;
      if ((dVar32 <= dVar35) && (dVar34 = dVar32, dVar32 < dVar36)) {
        dVar34 = dVar36;
      }
      dVar34 = (double)_sin(dVar34);
      dVar22 = (double)*(float *)(iVar8 + 0x3c);
      *(float *)(iVar14 + (int)local_2d0) =
           (float)((double)(float)(dVar26 * (double)(float)dVar34) * dVar22);
      *(float *)((int)local_2d0 + iVar14 + 4) = (float)(dVar25 * dVar22);
      *(float *)((int)local_2d0 + iVar14 + 8) = (float)(dVar24 * dVar22);
      iVar10 = (int)lVar11;
      *(undefined4 *)((int)local_2d0 + iVar14 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
      dVar34 = local_248;
      if ((dVar33 <= local_248) && (dVar34 = dVar33, dVar33 < local_240)) {
        dVar34 = local_240;
      }
      dVar34 = (double)_cos(dVar34);
      dVar24 = (double)(float)dVar34;
      dVar34 = local_238;
      if ((dVar23 <= local_238) && (dVar34 = dVar23, dVar23 < local_230)) {
        dVar34 = local_230;
      }
      dVar34 = (double)_sin(dVar34);
      dVar25 = (double)(float)dVar34;
      dVar34 = local_228;
      if ((dVar33 <= local_228) && (dVar34 = dVar33, dVar33 < local_220)) {
        dVar34 = local_220;
      }
      dVar34 = (double)_sin(dVar34);
      dVar25 = (double)(float)(dVar25 * (double)(float)dVar34);
      dVar34 = local_218;
      if ((dVar23 <= local_218) && (dVar34 = dVar23, dVar23 < local_210)) {
        dVar34 = local_210;
      }
      dVar34 = (double)_cos(dVar34);
      dVar26 = (double)(float)dVar34;
      dVar34 = local_208;
      if ((dVar33 <= local_208) && (dVar34 = dVar33, dVar33 < local_200)) {
        dVar34 = local_200;
      }
      dVar34 = (double)_sin(dVar34);
      dVar22 = (double)*(float *)(iVar8 + 0x3c);
      pfVar18 = local_2d0 + (iVar20 + 1) * 4;
      *pfVar18 = (float)((double)(float)(dVar26 * (double)(float)dVar34) * dVar22);
      pfVar18[1] = (float)(dVar25 * dVar22);
      pfVar18[2] = (float)(dVar24 * dVar22);
      *(undefined4 *)((int)local_2d0 + iVar14 + 0x1c) = *(undefined4 *)(iVar10 + 0xc);
      dVar34 = local_1f8;
      if ((dVar33 <= local_1f8) && (dVar34 = dVar33, dVar33 < local_1f0)) {
        dVar34 = local_1f0;
      }
      dVar34 = (double)_cos(dVar34);
      dVar24 = (double)(float)dVar34;
      dVar34 = local_1e8;
      if ((dVar21 <= local_1e8) && (dVar34 = dVar21, dVar21 < local_1e0)) {
        dVar34 = local_1e0;
      }
      dVar34 = (double)_sin(dVar34);
      dVar25 = (double)(float)dVar34;
      dVar34 = local_1d8;
      if ((dVar33 <= local_1d8) && (dVar34 = dVar33, dVar33 < local_1d0)) {
        dVar34 = local_1d0;
      }
      dVar34 = (double)_sin(dVar34);
      dVar25 = (double)(float)(dVar25 * (double)(float)dVar34);
      dVar34 = local_1c8;
      if ((dVar21 <= local_1c8) && (dVar34 = dVar21, dVar21 < local_1c0)) {
        dVar34 = local_1c0;
      }
      dVar34 = (double)_cos(dVar34);
      dVar26 = (double)(float)dVar34;
      dVar34 = local_1b8;
      if ((dVar33 <= local_1b8) && (dVar34 = dVar33, dVar33 < local_1b0)) {
        dVar34 = local_1b0;
      }
      dVar34 = (double)_sin(dVar34);
      dVar22 = (double)*(float *)(iVar8 + 0x3c);
      pfVar18 = local_2d0 + (iVar20 + 2) * 4;
      *pfVar18 = (float)((double)(float)(dVar26 * (double)(float)dVar34) * dVar22);
      pfVar18[1] = (float)(dVar25 * dVar22);
      pfVar18[2] = (float)(dVar24 * dVar22);
      *(undefined4 *)((int)local_2d0 + iVar14 + 0x2c) = *(undefined4 *)(iVar10 + 0xc);
      dVar34 = local_1a8;
      if ((dVar32 <= local_1a8) && (dVar34 = dVar32, dVar32 < local_1a0)) {
        dVar34 = local_1a0;
      }
      dVar34 = (double)_cos(dVar34);
      dVar24 = (double)(float)dVar34;
      dVar34 = local_198;
      if ((dVar21 <= local_198) && (dVar34 = dVar21, dVar21 < local_190)) {
        dVar34 = local_190;
      }
      dVar34 = (double)_sin(dVar34);
      dVar25 = (double)(float)dVar34;
      dVar34 = local_188;
      if ((dVar32 <= local_188) && (dVar34 = dVar32, dVar32 < local_180)) {
        dVar34 = local_180;
      }
      dVar34 = (double)_sin(dVar34);
      dVar25 = (double)(float)(dVar25 * (double)(float)dVar34);
      dVar34 = local_178;
      if ((dVar21 <= local_178) && (dVar34 = dVar21, dVar21 < local_170)) {
        dVar34 = local_170;
      }
      dVar34 = (double)_cos(dVar34);
      dVar21 = (double)(float)dVar34;
      dVar34 = local_168;
      if ((dVar32 <= local_168) && (dVar34 = dVar32, dVar32 < local_160)) {
        dVar34 = local_160;
      }
      dVar34 = (double)_sin(dVar34);
      dVar26 = (double)*(float *)(iVar8 + 0x3c);
      pfVar18 = local_2d0 + (iVar20 + 3) * 4;
      *pfVar18 = (float)((double)(float)(dVar21 * (double)(float)dVar34) * dVar26);
      pfVar18[1] = (float)(dVar25 * dVar26);
      pfVar18[2] = (float)(dVar24 * dVar26);
      *(undefined4 *)((int)local_2d0 + iVar14 + 0x3c) = *(undefined4 *)(iVar10 + 0xc);
      dVar34 = local_158;
      if ((dVar32 <= local_158) && (dVar34 = dVar32, dVar32 < local_150)) {
        dVar34 = local_150;
      }
      dVar34 = (double)_cos(dVar34);
      dVar21 = (double)(float)dVar34;
      dVar34 = local_148;
      if ((dVar23 <= local_148) && (dVar34 = dVar23, dVar23 < local_140)) {
        dVar34 = local_140;
      }
      dVar34 = (double)_sin(dVar34);
      dVar24 = (double)(float)dVar34;
      dVar34 = local_138;
      if ((dVar32 <= local_138) && (dVar34 = dVar32, dVar32 < local_130)) {
        dVar34 = local_130;
      }
      dVar34 = (double)_sin(dVar34);
      dVar24 = (double)(float)(dVar24 * (double)(float)dVar34);
      dVar34 = local_128;
      if ((dVar23 <= local_128) && (dVar34 = dVar23, dVar23 < local_120)) {
        dVar34 = local_120;
      }
      dVar34 = (double)_cos(dVar34);
      dVar25 = (double)(float)dVar34;
      dVar34 = local_118;
      if ((dVar32 <= local_118) && (dVar34 = dVar32, dVar32 < local_110)) {
        dVar34 = local_110;
      }
      dVar34 = (double)_sin(dVar34);
      dVar26 = (double)*(float *)(iVar8 + 0x3c);
      pfVar18 = local_2d0 + (iVar20 + 4) * 4;
      *pfVar18 = (float)((double)(float)(dVar25 * (double)(float)dVar34) * dVar26);
      pfVar18[1] = (float)(dVar24 * dVar26);
      pfVar18[2] = (float)(dVar21 * dVar26);
      *(undefined4 *)((int)local_2d0 + iVar14 + 0x4c) = *(undefined4 *)(iVar10 + 0xc);
      dVar34 = local_108;
      if ((dVar33 <= local_108) && (dVar34 = dVar33, dVar33 < local_100)) {
        dVar34 = local_100;
      }
      dVar34 = (double)_cos(dVar34);
      dVar21 = (double)(float)dVar34;
      dVar34 = local_f8;
      if ((dVar23 <= local_f8) && (dVar34 = dVar23, dVar23 < local_f0)) {
        dVar34 = local_f0;
      }
      dVar34 = (double)_sin(dVar34);
      dVar24 = (double)(float)dVar34;
      dVar34 = local_e8;
      if ((dVar33 <= local_e8) && (dVar34 = dVar33, dVar33 < local_e0)) {
        dVar34 = local_e0;
      }
      dVar34 = (double)_sin(dVar34);
      dVar24 = (double)(float)(dVar24 * (double)(float)dVar34);
      dVar34 = local_d8;
      if ((dVar23 <= local_d8) && (dVar34 = dVar23, dVar23 < local_d0)) {
        dVar34 = local_d0;
      }
      dVar34 = (double)_cos(dVar34);
      dVar23 = (double)(float)dVar34;
      dVar34 = local_c8;
      if ((dVar33 <= local_c8) && (dVar34 = dVar33, dVar33 < local_c0)) {
        dVar34 = local_c0;
      }
      dVar34 = (double)_sin(dVar34);
      iVar6 = iVar20 + 5;
      dVar25 = (double)*(float *)(iVar8 + 0x3c);
      uVar12 = uVar12 + 1;
      iVar20 = iVar20 + 6;
      pfVar18 = local_2d0 + iVar6 * 4;
      *pfVar18 = (float)((double)(float)(dVar23 * (double)(float)dVar34) * dVar25);
      pfVar18[1] = (float)(dVar24 * dVar25);
      pfVar18[2] = (float)(dVar21 * dVar25);
      *(undefined4 *)((int)local_2d0 + iVar14 + 0x5c) = *(undefined4 *)(iVar10 + 0xc);
      iVar14 = iVar14 + 0x60;
    } while ((int)uVar12 < 0x10);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 8);
  (**(code **)(**(int **)(iVar17 + 0xc) + 0x10))(*(int **)(iVar17 + 0xc),1);
  local_29c = 0.0;
  iVar8 = 0;
  local_298 = 0.0;
  local_294 = 0.0;
  do {
    piVar2 = *(int **)((int)lVar16 + 0x10);
    (**(code **)(*piVar2 + 0xc))(piVar2,&local_2d0,0,0x20);
    fVar3 = *pfVar15;
    *local_2d0 = 0.0;
    fVar4 = pfVar15[1];
    local_2d0[1] = 0.0;
    fVar5 = pfVar15[2];
    local_2d0[2] = 0.0;
    local_2d0[3] = *(float *)lVar11;
    local_2d0[4] = fVar3;
    local_2d0[5] = fVar4;
    local_2d0[6] = fVar5;
    local_2d0[7] = *(float *)lVar11;
    piVar2 = *(int **)((int)lVar16 + 0x10);
    (**(code **)(*piVar2 + 0x10))(piVar2,1);
    iVar8 = iVar8 + 1;
    lVar16 = lVar16 + 4;
    lVar11 = lVar11 + 4;
    pfVar15 = pfVar15 + 3;
  } while (iVar8 < 3);
  FUN_007a44e8();
  return;
}



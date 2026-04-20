/*
 * Program: Battlefield 1942
 * Function: dice::bf::Nametags::draw
 * Entry: 005be290
 * Naming: semantic
 */


/* dice::bf::Nametags::draw(dice::bf::BFPlayer*, dice::ref2::fx::IFont*,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::bf::Nametags::draw(Nametags *this,BFPlayer *param_1,IFont *param_2,IRenderView *param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  MenuMapNode *this_00;
  ushort uVar5;
  bool bVar6;
  ulonglong uVar7;
  char *pcVar15;
  int iVar16;
  ulonglong uVar8;
  ulonglong uVar9;
  float *pfVar17;
  undefined8 *puVar18;
  longlong lVar10;
  char cVar28;
  byte *pbVar19;
  undefined8 uVar11;
  uint uVar20;
  int iVar21;
  ulonglong uVar12;
  int *piVar22;
  ulonglong uVar13;
  int *piVar23;
  int *piVar24;
  int iVar25;
  ulonglong uVar14;
  ICompositeObject *pIVar26;
  uint uVar27;
  longlong lVar29;
  int *piVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  int *piStack00000024;
  __tree_node_base *local_580;
  float local_57c;
  float local_578;
  float local_574;
  float local_570;
  float local_56c;
  float local_568;
  float local_564;
  float local_560;
  float local_55c;
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  float local_540;
  float local_53c;
  float local_538;
  float local_534;
  float local_530;
  float local_52c;
  float local_528;
  float local_524;
  float local_520;
  float local_51c;
  float local_518;
  float local_514;
  float local_510;
  float local_50c;
  float local_508;
  float local_504;
  float local_500;
  float local_4fc;
  float local_4f8;
  float local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  string asStack_4d4 [12];
  string asStack_4c8 [12];
  float local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  string asStack_498 [12];
  string asStack_48c [12];
  float local_480;
  float fStack_47c;
  float local_478;
  float fStack_474;
  float local_470;
  float fStack_46c;
  float local_468;
  float fStack_464;
  float local_460;
  float fStack_45c;
  float local_458;
  float fStack_454;
  float local_450;
  float fStack_44c;
  float local_448;
  float fStack_444;
  float local_440;
  float fStack_43c;
  float local_438;
  float fStack_434;
  float local_430;
  float fStack_42c;
  float local_428;
  float fStack_424;
  float local_420;
  float fStack_41c;
  float local_418;
  float fStack_414;
  float local_410;
  float fStack_40c;
  float local_408;
  float fStack_404;
  undefined8 local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined8 local_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  float local_390;
  float fStack_38c;
  float local_388;
  undefined4 uStack_384;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_380 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_370 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_360 [16];
  float local_350;
  float local_34c;
  float local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  float local_2d0;
  float fStack_2cc;
  float local_2c8;
  undefined4 uStack_2c4;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_2c0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_2b0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_2a0 [16];
  float local_290;
  float local_28c;
  float local_288;
  char acStack_280 [128];
  char acStack_200 [128];
  undefined4 local_180;
  uint uStack_17c;
  undefined4 local_178;
  uint uStack_174;
  longlong local_170;
  longlong local_168;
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
  int local_f8;
  uint local_f4;
  __tree_node_base *local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  
  lVar10 = (longlong)(int)param_3;
  lVar29 = (longlong)(int)param_2;
  uVar8 = (ulonglong)(int)param_1;
  pcVar15 = (char *)FUN_007a4494(this);
  piStack00000024 = (int *)lVar10;
  local_180 = 0x43300000;
  local_178 = 0x43300000;
  pfVar17 = &ref2::world::IID_IObject;
  if (ref2::world::playerManager != (int *)0x0) {
    iVar16 = (**(code **)(*piStack00000024 + 0x5c))(lVar10);
    local_57c = *(float *)(iVar16 + 0x30);
    local_578 = *(float *)(iVar16 + 0x34);
    local_574 = *(float *)(iVar16 + 0x38);
    iVar16 = (int)uVar8;
    local_f8 = *(int *)(iVar16 + 0x8c);
    piVar30 = (int *)lVar29;
    if (*pcVar15 == '\0') {
      iVar21 = (**(code **)(*ref2::world::playerManager + 0x2c))();
      local_160 = (double)local_578;
      dVar44 = 1000.0;
      dVar45 = -1000.0;
      dVar33 = 1000.0;
      dVar41 = -1000.0;
      local_158 = (double)local_574;
      dVar50 = 100.0;
      local_108 = 127.0;
      dVar46 = 4503599627370496.0;
      dVar37 = 4503601774854144.0;
      dVar48 = 1.0;
      local_100 = 0.5;
      uVar27 = *(uint *)(iVar21 + 8);
      local_e8 = iVar21 + 4;
      fVar3 = *pfVar17;
      local_118 = 1000.0;
      dVar39 = 6.283;
      local_110 = -1000.0;
      dVar47 = 0.5;
      local_128 = 1000.0;
      dVar49 = 255.0;
      local_120 = -1000.0;
      dVar42 = 0.0;
      local_138 = 1000.0;
      dVar32 = 1.5707963705062866;
      local_130 = -1000.0;
      dVar43 = 1.5;
      local_148 = 1000.0;
      local_140 = -1000.0;
      local_150 = 0.1;
      local_ec = 0xff00;
      while (uVar9 = (ulonglong)uVar27, uVar9 != local_e8) {
        uVar12 = getBFPlayer(*(IPlayer **)(uVar27 + 8));
        iVar21 = (int)uVar9;
        if (((uVar12 & 0xffffffff) != (uVar8 & 0xffffffff)) &&
           (piVar4 = (int *)uVar12, *(char *)((int)piVar4 + 0x89) != '\0')) {
          piVar22 = (int *)(**(code **)(*piVar4 + 0x3c))();
          iVar21 = (int)uVar9;
          if ((piVar22 != (int *)0x0) && ((piVar22[1] & 1U) == 0)) {
            iVar21 = (**(code **)(*piVar22 + 0x38))();
            local_530 = *(float *)(iVar21 + 0x34);
            local_534 = *(float *)(iVar21 + 0x30);
            local_52c = *(float *)(iVar21 + 0x38);
            local_524 = (float)((double)local_530 - local_160);
            local_528 = local_534 - local_57c;
            local_520 = (float)((double)local_52c - local_158);
            local_4bc = local_528;
            local_4b8 = local_524;
            local_4b4 = local_520;
            dVar31 = (double)_sqrt((double)(local_520 * local_520 +
                                           local_528 * local_528 + local_524 * local_524));
            iVar21 = (int)uVar9;
            dVar31 = (double)(float)dVar31;
            if (*(char *)(piVar4 + 0x53) == '\0') {
              if ((double)*(float *)(pcVar15 + 0x10) < dVar31) goto LAB_005c0504;
              fVar2 = (float)(local_150 *
                             (double)(float)(dVar31 * (double)*(float *)(pcVar15 + 0xc)));
              if ((float)piVar4[0x66] <= fVar2) {
                fVar2 = (float)piVar4[0x65];
              }
              else {
                piVar4[0x66] = (int)fVar2;
                fVar2 = 1.0;
                piVar4[0x65] = (int)1.0;
              }
              dVar34 = (double)fVar2;
              if (local_f8 == piVar4[0x23]) {
                if (dVar42 == dVar34) {
                  if ((double)*(float *)(pcVar15 + 8) < dVar31) goto LAB_005c0504;
                  dVar34 = (double)((float)(dVar32 * dVar31) * *(float *)(pcVar15 + 4));
                  dVar31 = local_138;
                  if ((dVar34 <= local_138) && (dVar31 = dVar34, dVar34 < local_130)) {
                    dVar31 = local_130;
                  }
                  dVar31 = (double)_cos(dVar31);
                  uVar13 = FUN_007a4420((double)(float)(dVar49 * (double)(float)dVar31));
                }
                else if (dVar31 <= (double)*(float *)(pcVar15 + 8)) {
                  dVar38 = (double)(float)(dVar32 * dVar31);
                  dVar35 = (double)(float)(dVar38 * (double)*(float *)(pcVar15 + 4));
                  dVar31 = dVar33;
                  if ((dVar35 <= dVar33) && (dVar31 = dVar35, dVar35 < dVar41)) {
                    dVar31 = dVar41;
                  }
                  dVar31 = (double)_cos(dVar31);
                  uVar13 = FUN_007a4420((double)(float)(dVar49 * (double)(float)dVar31));
                  dVar35 = (double)(float)(dVar38 * (double)*(float *)(pcVar15 + 0xc));
                  dVar31 = dVar33;
                  if ((dVar35 <= dVar33) && (dVar31 = dVar35, dVar35 < dVar41)) {
                    dVar31 = dVar41;
                  }
                  dVar31 = (double)_cos(dVar31);
                  uVar7 = FUN_007a4420((double)(float)(dVar34 * (double)(float)(dVar49 * (double)(
                                                  float)dVar31)));
                  if ((uVar13 & 0xffffffff) < (uVar7 & 0xffffffff)) {
                    uVar13 = uVar7;
                  }
                }
                else {
                  dVar35 = (double)((float)(dVar32 * dVar31) * *(float *)(pcVar15 + 0xc));
                  dVar31 = local_128;
                  if ((dVar35 <= local_128) && (dVar31 = dVar35, dVar35 < local_120)) {
                    dVar31 = local_120;
                  }
                  dVar31 = (double)_cos(dVar31);
                  uVar13 = FUN_007a4420((double)(float)(dVar34 * (double)(float)(dVar49 * (double)(
                                                  float)dVar31)));
                }
              }
              else {
                if (dVar42 == dVar34) goto LAB_005c0504;
                dVar35 = (double)((float)(dVar32 * dVar31) * *(float *)(pcVar15 + 0xc));
                dVar31 = local_148;
                if ((dVar35 <= local_148) && (dVar31 = dVar35, dVar35 < local_140)) {
                  dVar31 = local_140;
                }
                dVar31 = (double)_cos(dVar31);
                uVar13 = FUN_007a4420((double)(float)(dVar34 * (double)(float)(dVar49 * (double)(
                                                  float)dVar31)));
              }
            }
            else {
              uVar13 = 0xff;
            }
            uVar27 = piVar4[0x23];
            uVar7 = (longlong)(int)uVar27 / 3 + ((longlong)(int)uVar27 >> 0x3f) & 0xffffffff;
            local_518 = (float)((double)local_524 + local_160);
            local_51c = local_528 + local_57c;
            local_514 = (float)((double)local_520 + local_158);
            uVar7 = (ulonglong)
                    *(uint *)(&DAT_0093f970 +
                             (int)(((ulonglong)uVar27 +
                                    (uVar7 - ((longlong)(uVar7 << 0x20) >> 0x3f)) * -3 & 0xffffffff)
                                  << 2));
            local_4b0 = local_51c;
            local_4ac = local_518;
            local_4a8 = local_514;
            if (piVar22 == (int *)0x0) {
              piVar24 = (int *)0x0;
            }
            else {
              piVar24 = (int *)(**(code **)(*piVar22 + 8))(piVar22,fVar3);
            }
            while (iVar21 = (int)uVar9, piVar24 != (int *)0x0) {
              piVar23 = (int *)(**(code **)(*piVar24 + 8))(piVar24,&DAT_0000c4c5);
              iVar21 = (int)uVar9;
              if (piVar23 != (int *)0x0) goto LAB_005bf470;
              piVar24 = (int *)piVar24[0x14];
              if (piVar24 == (int *)0x0) {
                piVar24 = (int *)0x0;
              }
              else {
                piVar24 = (int *)(**(code **)(*piVar24 + 8))(piVar24,fVar3);
              }
            }
            piVar23 = (int *)0x0;
LAB_005bf470:
            if (piVar23 != (int *)0x0) {
              pfVar17 = (float *)(**(code **)(*piVar23 + 0x94))(piVar23);
              bVar6 = false;
              if ((((double)*pfVar17 == dVar42) && ((double)pfVar17[1] == dVar42)) &&
                 ((double)pfVar17[2] == dVar42)) {
                bVar6 = true;
              }
              if (!bVar6) {
                if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
                  local_440 = (float)dVar48;
                  fStack_43c = (float)dVar42;
                  ref2::BaseMatrix4<float>::getIdentity()::identity = CONCAT44(local_440,fStack_43c)
                  ;
                  local_410 = (float)dVar42;
                  fStack_40c = (float)dVar42;
                  DAT_00975218 = CONCAT44(local_410,fStack_40c);
                  local_408 = (float)dVar42;
                  fStack_404 = (float)dVar48;
                  DAT_00975220 = CONCAT44(local_408,fStack_404);
                  local_420 = (float)dVar42;
                  fStack_41c = (float)dVar42;
                  DAT_00975208 = CONCAT44(local_420,fStack_41c);
                  local_418 = (float)dVar48;
                  fStack_414 = (float)dVar42;
                  DAT_00975210 = CONCAT44(local_418,fStack_414);
                  local_430 = (float)dVar42;
                  fStack_42c = (float)dVar48;
                  DAT_009751f8 = CONCAT44(local_430,fStack_42c);
                  local_428 = (float)dVar42;
                  fStack_424 = (float)dVar42;
                  DAT_00975200 = CONCAT44(local_428,fStack_424);
                  local_438 = (float)dVar42;
                  fStack_434 = (float)dVar42;
                  DAT_009751f0 = CONCAT44(local_438,fStack_434);
                  __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
                }
                local_340 = ref2::BaseMatrix4<float>::getIdentity()::identity;
                local_338 = DAT_009751f0;
                local_330 = DAT_009751f8;
                local_328 = DAT_00975200;
                local_320 = DAT_00975208;
                local_318 = DAT_00975210;
                local_310 = DAT_00975218;
                local_308 = DAT_00975220;
                puVar18 = (undefined8 *)(**(code **)(*piVar23 + 0x94))(piVar23);
                local_310 = *puVar18;
                local_308 = CONCAT44(*(undefined4 *)(puVar18 + 1),local_308._4_4_);
                puVar18 = (undefined8 *)(**(code **)(*piVar22 + 0x38))(piVar22);
                local_300 = *puVar18;
                local_2f8 = puVar18[1];
                local_4a4 = (float)dVar42;
                local_2f0 = puVar18[2];
                local_2e8 = puVar18[3];
                local_4a0 = (float)dVar42;
                local_49c = (float)dVar42;
                local_2e0 = puVar18[4];
                local_2d8 = puVar18[5];
                _local_2d0 = CONCAT44(local_4a4,local_4a0);
                _local_2c8 = CONCAT44(local_49c,(int)puVar18[7]);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2f0,0);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_340,1);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_300,0);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_340,0);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2e0,0);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_340,2);
                dVar31 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_2c0,0);
                *pfVar17 = (float)dVar31;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2f0,0);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_330,1);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_300,0);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_330,0);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2e0,0);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_330,2);
                dVar31 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_2b0,0);
                *pfVar17 = (float)dVar31;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2f0,0);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_320,1);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_300,0);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_320,0);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2e0,0);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_320,2);
                dVar31 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_2a0,0);
                *pfVar17 = (float)dVar31;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2f0,0);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_310,1);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_300,0);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_310,0);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2e0,0);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_310,2);
                dVar31 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2d0,0);
                dVar31 = (double)(float)((double)*pfVar17 + dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_290,0);
                *pfVar17 = (float)dVar31;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2f0,1);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_340,1);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_300,1);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_340,0);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2e0,1);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_340,2);
                dVar31 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_2c0,1);
                *pfVar17 = (float)dVar31;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2f0,1);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_330,1);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_300,1);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_330,0);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2e0,1);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_330,2);
                dVar31 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_2b0,1);
                *pfVar17 = (float)dVar31;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2f0,1);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_320,1);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_300,1);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_320,0);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2e0,1);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_320,2);
                dVar31 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_2a0,1);
                *pfVar17 = (float)dVar31;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2f0,1);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_310,1);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_300,1);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_310,0);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2e0,1);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_310,2);
                dVar31 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2d0,1);
                dVar31 = (double)(float)((double)*pfVar17 + dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_290,1);
                *pfVar17 = (float)dVar31;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2f0,2);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_340,1);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_300,2);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_340,0);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2e0,2);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_340,2);
                dVar31 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_2c0,2);
                *pfVar17 = (float)dVar31;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2f0,2);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_330,1);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_300,2);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_330,0);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2e0,2);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_330,2);
                dVar31 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_2b0,2);
                *pfVar17 = (float)dVar31;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2f0,2);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_320,1);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_300,2);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_320,0);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2e0,2);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_320,2);
                dVar31 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_2a0,2);
                *pfVar17 = (float)dVar31;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2f0,2);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_310,1);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_300,2);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_310,0);
                dVar34 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2e0,2);
                dVar31 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_310,2);
                dVar31 = (double)(float)((double)*pfVar17 * dVar31 + dVar34);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_2d0,2);
                dVar31 = (double)(float)((double)*pfVar17 + dVar31);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_290,2);
                *pfVar17 = (float)dVar31;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_2c0,3);
                *pfVar17 = (float)dVar42;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_2b0,3);
                *pfVar17 = (float)dVar42;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](aBStack_2a0,3);
                *pfVar17 = (float)dVar42;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[]((BaseVector4<float,dice::ref2::VectorTraits4<float>> *
                                              )&local_290,3);
                *pfVar17 = (float)dVar48;
                local_51c = local_51c + local_290;
                local_518 = local_518 + local_28c;
                local_514 = local_514 + local_288;
              }
            }
            iVar25 = (**(code **)(*piVar22 + 0x38))(piVar22);
            local_510 = *(float *)(iVar25 + 0x10);
            local_50c = *(float *)(iVar25 + 0x14);
            local_508 = *(float *)(iVar25 + 0x18);
            local_51c = local_51c + (float)((double)local_510 * dVar43);
            local_518 = local_518 + (float)((double)local_50c * dVar43);
            local_514 = local_514 + (float)((double)local_508 * dVar43);
            local_504 = (float)dVar42;
            local_500 = (float)dVar42;
            local_4fc = (float)dVar42;
            cVar28 = FUN_005bdf98(&local_51c,&local_504,piStack00000024);
            if (cVar28 != '\0') {
              this_00 = *(MenuMapNode **)(bfMenu + 0x4d0);
              if ((this_00 != (MenuMapNode *)0x0) && (piVar4[0x23] == *(int *)(iVar16 + 0x8c))) {
                iVar25 = (**(code **)(*piVar4 + 0x48))(uVar12);
                cVar28 = MenuMapNode::isInBuddyList(this_00,iVar25);
                if (cVar28 != '\0') {
                  uVar7 = (ulonglong)local_ec;
                }
              }
              uVar5 = (ushort)(uVar7 >> 0x10);
              uVar27 = (uint)uVar7;
              if (*(char *)(piVar4 + 0x53) == '\0') {
                if (*(char *)(piVar4 + 0x59) == '\0') {
                  if (*(char *)(piVar4 + 0x5c) != '\0') {
                    uStack_17c = uVar27 >> 8 & 0xff;
                    uStack_174 = uVar27 & 0xff;
                    dVar35 = (double)(float)((double)(CONCAT44(local_178,(uint)uVar5) &
                                                     0xffffffff000000ff) - dVar46);
                    dVar38 = (double)(float)((double)(CONCAT44(local_180,uVar27 >> 8) &
                                                     0xffffffff000000ff) - dVar46);
                    dVar40 = (double)(float)((double)(CONCAT44(local_178,uVar27) &
                                                     0xffffffff000000ff) - dVar46);
                    dVar31 = (double)ref2::io::System::getExactTime();
                    uVar27 = (uint)dVar31;
                    local_168 = (longlong)(int)uVar27;
                    uStack_17c = uVar27 ^ 0x80000000;
                    dVar34 = (double)(CONCAT44(local_180,uVar27) ^ 0x80000000) - dVar37;
                    dVar31 = (double)ref2::io::System::getExactTime();
                    dVar34 = dVar39 * (dVar31 - dVar34);
                    dVar31 = dVar44;
                    if ((dVar34 <= dVar44) && (dVar31 = dVar34, dVar34 < dVar45)) {
                      dVar31 = dVar45;
                    }
                    dVar31 = (double)_sin(dVar31);
                    dVar34 = (double)(float)(dVar47 * dVar31 + dVar47);
                    dVar31 = (double)(float)(dVar49 * (double)(float)(dVar48 - dVar34));
                    dVar36 = (double)(float)(dVar35 * dVar34 + dVar31);
                    dVar35 = (double)(float)(dVar40 * dVar34 + dVar31);
                    uVar9 = FUN_007a4420((double)(float)(dVar38 * dVar34 + dVar31));
                    uVar7 = FUN_007a4420(dVar35);
                    uVar14 = FUN_007a4420(dVar36);
                    uVar7 = (uVar14 & 0xffff) << 0x10 | uVar7 | (uVar9 & 0xffffff) << 8;
                  }
                }
                else {
                  uStack_17c = uVar27 >> 8 & 0xff;
                  uStack_174 = uVar27 & 0xff;
                  dVar40 = (double)(float)((double)(CONCAT44(local_178,(uint)uVar5) &
                                                   0xffffffff000000ff) - dVar46);
                  dVar38 = (double)(float)((double)(CONCAT44(local_180,uVar27 >> 8) &
                                                   0xffffffff000000ff) - dVar46);
                  dVar35 = (double)(float)((double)(CONCAT44(local_178,uVar27) & 0xffffffff000000ff)
                                          - dVar46);
                  dVar31 = (double)ref2::io::System::getExactTime();
                  uVar27 = (uint)dVar31;
                  local_168 = (longlong)(int)uVar27;
                  uStack_17c = uVar27 ^ 0x80000000;
                  dVar34 = (double)(CONCAT44(local_180,uVar27) ^ 0x80000000) - dVar37;
                  dVar31 = (double)ref2::io::System::getExactTime();
                  dVar34 = dVar39 * (dVar31 - dVar34);
                  dVar31 = dVar44;
                  if ((dVar34 <= dVar44) && (dVar31 = dVar34, dVar34 < dVar45)) {
                    dVar31 = dVar45;
                  }
                  dVar31 = (double)_sin(dVar31);
                  dVar34 = (double)(float)(dVar47 * dVar31 + dVar47);
                  dVar31 = (double)(float)(dVar49 * (double)(float)(dVar48 - dVar34));
                  dVar40 = (double)(float)(dVar40 * dVar34 + dVar31);
                  dVar35 = (double)(float)(dVar35 * dVar34 + dVar31);
                  uVar9 = FUN_007a4420((double)(float)(dVar38 * dVar34 + dVar31));
                  uVar7 = FUN_007a4420(dVar35);
                  uVar14 = FUN_007a4420(dVar40);
                  uVar7 = (uVar14 & 0xffff) << 0x10 | uVar7 | (uVar9 & 0xffffff) << 8;
                }
              }
              else {
                uStack_17c = uVar27 >> 8 & 0xff;
                uStack_174 = uVar27 & 0xff;
                dVar40 = (double)(float)((double)(CONCAT44(local_178,(uint)uVar5) &
                                                 0xffffffff000000ff) - dVar46);
                dVar38 = (double)(float)((double)(CONCAT44(local_180,uVar27 >> 8) &
                                                 0xffffffff000000ff) - dVar46);
                dVar35 = (double)(float)((double)(CONCAT44(local_178,uVar27) & 0xffffffff000000ff) -
                                        dVar46);
                dVar31 = (double)ref2::io::System::getExactTime();
                uVar27 = (uint)dVar31;
                local_168 = (longlong)(int)uVar27;
                uStack_17c = uVar27 ^ 0x80000000;
                dVar34 = (double)(CONCAT44(local_180,uVar27) ^ 0x80000000) - dVar37;
                dVar31 = (double)ref2::io::System::getExactTime();
                dVar34 = dVar39 * (dVar31 - dVar34);
                dVar31 = local_118;
                if ((dVar34 <= local_118) && (dVar31 = dVar34, dVar34 < local_110)) {
                  dVar31 = local_110;
                }
                dVar31 = (double)_sin(dVar31);
                dVar34 = (double)(float)(dVar47 * dVar31 + dVar47);
                dVar31 = (double)(float)(dVar49 * (double)(float)(dVar48 - dVar34));
                dVar35 = (double)(float)(local_108 * (double)(float)(dVar48 - dVar34) +
                                        (double)(float)(dVar35 * dVar34));
                dVar40 = (double)(float)(dVar40 * dVar34 + dVar31);
                uVar9 = FUN_007a4420((double)(float)(dVar38 * dVar34 + dVar31));
                uVar7 = FUN_007a4420(dVar35);
                uVar14 = FUN_007a4420(dVar40);
                uVar7 = (uVar14 & 0xffff) << 0x10 | uVar7 | (uVar9 & 0xffffff) << 8;
              }
              iVar25 = (**(code **)(**(int **)(*(int *)(iVar16 + 0x78) + 0x4c) + 0xc))();
              if (((iVar25 == 0x9493) &&
                  (iVar25 = (**(code **)(*piVar4 + 0x3c))(uVar12), iVar25 != 0)) &&
                 (iVar25 = (**(code **)(*piVar4 + 0x3c))(uVar12), *(int *)(iVar25 + 0x4c) != 0)) {
                iVar25 = (**(code **)(*piVar4 + 0x3c))(uVar12);
                iVar25 = (**(code **)(**(int **)(iVar25 + 0x4c) + 0xc))();
                if (((iVar25 != 0x9493) || (*(int *)(*(int *)(menu::hudManager + 0x30) + 0x58) != 3)
                    ) || (*(int *)(iVar16 + 0x8c) != piVar4[0x23])) goto LAB_005c0194;
                piVar22 = (int *)(**(code **)(*(int *)piVar4[0x1e] + 0x20))
                                           ((int *)piVar4[0x1e],&DAT_0000c4a4,&DAT_0000c4a4);
                if (piVar22 != (int *)0x0) {
                  dVar31 = (double)(**(code **)(*piVar22 + 0x14))();
                  dVar34 = (double)(**(code **)(*piVar22 + 0x1c))(piVar22);
                  local_f4 = (uint)(dVar50 * (double)(float)(dVar34 / dVar31));
                  local_168 = (longlong)(int)local_f4;
                }
                pbVar19 = (byte *)(**(code **)(*piVar4 + 0x1c))(uVar12);
                if (((ulonglong)*pbVar19 << 0x20) >> 0x27 == 0) {
                  pbVar19 = pbVar19 + 1;
                }
                else {
                  pbVar19 = *(byte **)(pbVar19 + 8);
                }
                _sprintf(acStack_200,"[%s] (%d%c)",pbVar19,(ulonglong)local_f4,0x25);
              }
              else {
LAB_005c0194:
                iVar25 = (**(code **)(**(int **)(*(int *)(iVar16 + 0x78) + 0x4c) + 0xc))();
                if (((iVar25 == 0x9493) &&
                    (iVar25 = (**(code **)(*piVar4 + 0x3c))(uVar12), iVar25 != 0)) &&
                   (iVar25 = (**(code **)(*piVar4 + 0x3c))(uVar12), *(int *)(iVar25 + 0x4c) != 0)) {
                  iVar25 = (**(code **)(*piVar4 + 0x3c))(uVar12);
                  iVar25 = (**(code **)(**(int **)(iVar25 + 0x4c) + 0xc))();
                  if (((iVar25 != 0x9493) &&
                      (*(int *)(*(int *)(menu::hudManager + 0x30) + 0x58) == 4)) &&
                     (*(int *)(iVar16 + 0x8c) == piVar4[0x23])) {
                    piVar22 = (int *)(**(code **)(*piVar4 + 0x3c))(uVar12);
                    piVar22 = (int *)(**(code **)(*piVar22 + 0x20))
                                               (piVar22,&DAT_0000c4a4,&DAT_0000c4a4);
                    if (piVar22 == (int *)0x0) {
                      pIVar26 = (ICompositeObject *)(**(code **)(*piVar4 + 0x3c))(uVar12);
                      piVar22 = (int *)ref2::world::getRootParent(pIVar26);
                      piVar22 = (int *)(**(code **)(*piVar22 + 0x20))
                                                 (piVar22,&DAT_0000c4a4,&DAT_0000c4a4);
                      if (piVar22 != (int *)0x0) {
                        dVar31 = (double)(**(code **)(*piVar22 + 0x2c))();
                        dVar34 = (double)(**(code **)(*piVar22 + 0x14))(piVar22);
                        dVar35 = (double)(float)(dVar34 - dVar31);
                        dVar34 = (double)(**(code **)(*piVar22 + 0x1c))(piVar22);
                        local_e4 = (uint)(dVar50 * (double)(float)((double)(float)(dVar34 - dVar31)
                                                                  / dVar35));
                        local_168 = (longlong)(int)local_e4;
                      }
                    }
                    else {
                      dVar31 = (double)(**(code **)(*piVar22 + 0x2c))();
                      dVar34 = (double)(**(code **)(*piVar22 + 0x14))(piVar22);
                      dVar35 = (double)(float)(dVar34 - dVar31);
                      dVar34 = (double)(**(code **)(*piVar22 + 0x1c))(piVar22);
                      local_e4 = (uint)(dVar50 * (double)(float)((double)(float)(dVar34 - dVar31) /
                                                                dVar35));
                      local_168 = (longlong)(int)local_e4;
                    }
                    pbVar19 = (byte *)(**(code **)(*piVar4 + 0x1c))(uVar12);
                    if (((ulonglong)*pbVar19 << 0x20) >> 0x27 == 0) {
                      pbVar19 = pbVar19 + 1;
                    }
                    else {
                      pbVar19 = *(byte **)(pbVar19 + 8);
                    }
                    _sprintf(acStack_200,"[%s] (%d%c)",pbVar19,(ulonglong)local_e4,0x25);
                    goto LAB_005c0408;
                  }
                }
                pbVar19 = (byte *)(**(code **)(*piVar4 + 0x1c))(uVar12);
                if (((ulonglong)*pbVar19 << 0x20) >> 0x27 == 0) {
                  pbVar19 = pbVar19 + 1;
                }
                else {
                  pbVar19 = *(byte **)(pbVar19 + 8);
                }
                _sprintf(acStack_200,"[%s]",pbVar19);
              }
LAB_005c0408:
              uVar11 = (**(code **)(*piVar30 + 0x2c))(lVar29);
              std::string::string(asStack_498,acStack_200);
              uVar27 = (**(code **)(*piVar30 + 0x18))(lVar29,asStack_498);
              uStack_174 = uVar27 ^ 0x80000000;
              uVar27 = (uint)-(float)(local_100 *
                                      (double)(float)((double)(CONCAT44(local_178,uVar27) ^
                                                              0x80000000) - dVar37) -
                                     (double)local_504);
              local_168 = (longlong)(int)uVar27;
              std::string::~string(asStack_498);
              uVar20 = (uint)local_500;
              local_170 = (longlong)(int)uVar20;
              (**(code **)(*piVar30 + 0x28))(lVar29,uVar7 | (uVar13 & 0xff) << 0x18);
              std::string::string(asStack_48c,acStack_200);
              uStack_17c = uVar27 ^ 0x80000000;
              uStack_174 = uVar20 ^ 0x80000000;
              (**(code **)(*piVar30 + 0x10))
                        ((double)(float)((double)(CONCAT44(local_180,uVar27) ^ 0x80000000) - dVar37)
                         ,(double)(float)((double)(CONCAT44(local_178,uVar20) ^ 0x80000000) - dVar37
                                         ),lVar29);
              std::string::~string(asStack_48c);
              (**(code **)(*piVar30 + 0x28))(lVar29,uVar11);
            }
          }
        }
LAB_005c0504:
        uVar27 = *(uint *)(iVar21 + 4);
      }
      pcVar15[0x18] = '\x01';
    }
    else {
      iVar16 = (**(code **)(*ref2::world::objectManager + 0x8c))();
      local_580 = *(__tree_node_base **)(iVar16 + 8);
      dVar32 = 0.5;
      local_f0 = (__tree_node_base *)(iVar16 + 4);
      fVar3 = *pfVar17;
      dVar33 = 4503601774854144.0;
      dVar43 = 0.0;
      dVar42 = 1.0;
      dVar46 = (double)local_57c;
      dVar45 = (double)local_578;
      dVar44 = (double)local_574;
      dVar41 = 1.5;
      while (local_580 != local_f0) {
        piVar4 = *(int **)(local_580 + 0x10);
        if (piVar4 == (int *)0x0) {
          uVar8 = 0;
        }
        else {
          uVar8 = (**(code **)(*piVar4 + 8))(piVar4,fVar3);
        }
        while ((uVar8 & 0xffffffff) != 0) {
          uVar9 = (**(code **)(*(int *)uVar8 + 8))(uVar8,&DAT_0000c4c5);
          if ((uVar9 & 0xffffffff) != 0) goto LAB_005be454;
          piVar4 = *(int **)((int)uVar8 + 0x50);
          if (piVar4 == (int *)0x0) {
            uVar8 = 0;
          }
          else {
            uVar8 = (**(code **)(*piVar4 + 8))(piVar4,fVar3);
          }
        }
        uVar9 = 0;
LAB_005be454:
        if ((uVar9 & 0xffffffff) != 0) {
          uVar9 = uVar9 - 0x10c;
        }
        iVar16 = (**(code **)(*(int *)uVar9 + 0x38))(uVar9);
        local_570 = *(float *)(iVar16 + 0x30);
        local_56c = *(float *)(iVar16 + 0x34);
        local_568 = *(float *)(iVar16 + 0x38);
        local_558 = (float)((double)local_570 - dVar46);
        local_554 = (float)((double)local_56c - dVar45);
        local_550 = (float)((double)local_568 - dVar44);
        local_54c = (float)((double)local_558 + dVar46);
        local_548 = (float)((double)local_554 + dVar45);
        local_544 = (float)((double)local_550 + dVar44);
        local_564 = (float)dVar43;
        local_560 = (float)dVar43;
        local_55c = (float)dVar43;
        local_4f8 = local_558;
        local_4f4 = local_554;
        local_4f0 = local_550;
        local_4ec = local_54c;
        local_4e8 = local_548;
        local_4e4 = local_544;
        pfVar17 = (float *)(**(code **)(*(int *)uVar9 + 0x18c))(uVar9);
        bVar6 = false;
        if ((((double)*pfVar17 == dVar43) && ((double)pfVar17[1] == dVar43)) &&
           ((double)pfVar17[2] == dVar43)) {
          bVar6 = true;
        }
        if (!bVar6) {
          if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
            local_478 = (float)dVar43;
            fStack_474 = (float)dVar43;
            DAT_009751f0 = CONCAT44(local_478,fStack_474);
            local_450 = (float)dVar43;
            fStack_44c = (float)dVar43;
            DAT_00975218 = CONCAT44(local_450,fStack_44c);
            local_448 = (float)dVar43;
            fStack_444 = (float)dVar42;
            DAT_00975220 = CONCAT44(local_448,fStack_444);
            local_460 = (float)dVar43;
            fStack_45c = (float)dVar43;
            DAT_00975208 = CONCAT44(local_460,fStack_45c);
            local_458 = (float)dVar42;
            fStack_454 = (float)dVar43;
            DAT_00975210 = CONCAT44(local_458,fStack_454);
            local_470 = (float)dVar43;
            fStack_46c = (float)dVar42;
            DAT_009751f8 = CONCAT44(local_470,fStack_46c);
            local_468 = (float)dVar43;
            fStack_464 = (float)dVar43;
            DAT_00975200 = CONCAT44(local_468,fStack_464);
            local_480 = (float)dVar42;
            fStack_47c = (float)dVar43;
            ref2::BaseMatrix4<float>::getIdentity()::identity = CONCAT44(local_480,fStack_47c);
            __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
          }
          local_400 = ref2::BaseMatrix4<float>::getIdentity()::identity;
          local_3f8 = DAT_009751f0;
          local_3f0 = DAT_009751f8;
          local_3e8 = DAT_00975200;
          local_3e0 = DAT_00975208;
          local_3d8 = DAT_00975210;
          local_3d0 = DAT_00975218;
          local_3c8 = DAT_00975220;
          puVar18 = (undefined8 *)(**(code **)(*(int *)uVar9 + 0x18c))(uVar9);
          local_3d0 = *puVar18;
          local_3c8 = CONCAT44(*(undefined4 *)(puVar18 + 1),local_3c8._4_4_);
          puVar18 = (undefined8 *)(**(code **)(*(int *)uVar9 + 0x38))(uVar9);
          local_3c0 = *puVar18;
          local_3b8 = puVar18[1];
          local_4e0 = (float)dVar43;
          local_3b0 = puVar18[2];
          local_3a8 = puVar18[3];
          local_4dc = (float)dVar43;
          local_4d8 = (float)dVar43;
          local_3a0 = puVar18[4];
          local_398 = puVar18[5];
          _local_390 = CONCAT44(local_4e0,local_4dc);
          _local_388 = CONCAT44(local_4d8,(int)puVar18[7]);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3b0,0);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_400,1);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3c0,0);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_400,0);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3a0,0);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_400,2);
          dVar37 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_380,0);
          *pfVar17 = (float)dVar37;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3b0,0);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3f0,1);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3c0,0);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3f0,0);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3a0,0);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3f0,2);
          dVar37 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_370,0);
          *pfVar17 = (float)dVar37;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3b0,0);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3e0,1);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3c0,0);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3e0,0);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3a0,0);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3e0,2);
          dVar37 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_360,0);
          *pfVar17 = (float)dVar37;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3b0,0);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3d0,1);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3c0,0);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3d0,0);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3a0,0);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3d0,2);
          dVar37 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_390,0);
          dVar37 = (double)(float)((double)*pfVar17 + dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_350,0);
          *pfVar17 = (float)dVar37;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3b0,1);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_400,1);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3c0,1);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_400,0);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3a0,1);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_400,2);
          dVar37 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_380,1);
          *pfVar17 = (float)dVar37;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3b0,1);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3f0,1);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3c0,1);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3f0,0);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3a0,1);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3f0,2);
          dVar37 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_370,1);
          *pfVar17 = (float)dVar37;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3b0,1);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3e0,1);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3c0,1);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3e0,0);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3a0,1);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3e0,2);
          dVar37 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_360,1);
          *pfVar17 = (float)dVar37;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3b0,1);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3d0,1);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3c0,1);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3d0,0);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3a0,1);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3d0,2);
          dVar37 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_390,1);
          dVar37 = (double)(float)((double)*pfVar17 + dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_350,1);
          *pfVar17 = (float)dVar37;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3b0,2);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_400,1);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3c0,2);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_400,0);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3a0,2);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_400,2);
          dVar37 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_380,2);
          *pfVar17 = (float)dVar37;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3b0,2);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3f0,1);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3c0,2);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3f0,0);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3a0,2);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3f0,2);
          dVar37 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_370,2);
          *pfVar17 = (float)dVar37;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3b0,2);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3e0,1);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3c0,2);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3e0,0);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3a0,2);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3e0,2);
          dVar37 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_360,2);
          *pfVar17 = (float)dVar37;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3b0,2);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3d0,1);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3c0,2);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3d0,0);
          dVar39 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3a0,2);
          dVar37 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_3d0,2);
          dVar37 = (double)(float)((double)*pfVar17 * dVar37 + dVar39);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_390,2);
          dVar37 = (double)(float)((double)*pfVar17 + dVar37);
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_350,2);
          *pfVar17 = (float)dVar37;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_380,3);
          *pfVar17 = (float)dVar43;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_370,3);
          *pfVar17 = (float)dVar43;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_360,3);
          *pfVar17 = (float)dVar43;
          pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_350,3);
          *pfVar17 = (float)dVar42;
          local_54c = local_54c + local_350;
          local_548 = local_548 + local_34c;
          local_544 = local_544 + local_348;
        }
        lVar10 = (**(code **)(*(int *)uVar9 + 0x16c))(uVar9);
        uVar8 = (longlong)(int)lVar10 / 3 + ((longlong)(int)lVar10 >> 0x3f) & 0xffffffff;
        uVar27 = *(uint *)(&DAT_0093f964 +
                          (int)((lVar10 + (uVar8 - ((longlong)(uVar8 << 0x20) >> 0x3f)) * -3 &
                                0xffffffff) << 2));
        iVar16 = (**(code **)(*(int *)uVar9 + 0x38))(uVar9);
        iVar21 = (int)uVar9;
        local_540 = *(float *)(iVar16 + 0x10);
        local_53c = *(float *)(iVar16 + 0x14);
        local_538 = *(float *)(iVar16 + 0x18);
        local_54c = local_54c + (float)((double)local_540 * dVar41);
        local_548 = local_548 + (float)((double)local_53c * dVar41);
        local_544 = local_544 + (float)((double)local_538 * dVar41);
        cVar28 = FUN_005bdf98(&local_54c,&local_564,piStack00000024);
        if (cVar28 != '\0') {
          pbVar19 = (byte *)(**(code **)(**(int **)(iVar21 + 0x4c) + 0x14))();
          if (((ulonglong)*pbVar19 << 0x20) >> 0x27 == 0) {
            pbVar19 = pbVar19 + 1;
          }
          else {
            pbVar19 = *(byte **)(pbVar19 + 8);
          }
          _sprintf(acStack_280,"[%s]",pbVar19);
          uVar11 = (**(code **)(*piVar30 + 0x2c))(lVar29);
          std::string::string(asStack_4d4,acStack_280);
          uVar20 = (**(code **)(*piVar30 + 0x18))(lVar29,asStack_4d4);
          uStack_17c = uVar20 ^ 0x80000000;
          uVar20 = (uint)-(float)(dVar32 * (double)(float)((double)(CONCAT44(local_180,uVar20) ^
                                                                   0x80000000) - dVar33) -
                                 (double)local_564);
          local_170 = (longlong)(int)uVar20;
          std::string::~string(asStack_4d4);
          uVar1 = (uint)local_560;
          local_168 = (longlong)(int)uVar1;
          (**(code **)(*piVar30 + 0x28))(lVar29,uVar27 | 0xff000000);
          std::string::string(asStack_4c8,acStack_280);
          uStack_174 = uVar20 ^ 0x80000000;
          uStack_17c = uVar1 ^ 0x80000000;
          (**(code **)(*piVar30 + 0x10))
                    ((double)(float)((double)(CONCAT44(local_178,uVar20) ^ 0x80000000) - dVar33),
                     (double)(float)((double)(CONCAT44(local_180,uVar1) ^ 0x80000000) - dVar33),
                     lVar29);
          std::string::~string(asStack_4c8);
          (**(code **)(*piVar30 + 0x28))(lVar29,uVar11);
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_580);
      }
      pcVar15[0x18] = '\x01';
    }
  }
  FUN_007a44e0();
  return;
}



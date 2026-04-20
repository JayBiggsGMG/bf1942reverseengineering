/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::LocalMap::objectClipAndRender
 * Entry: 0064fad4
 * Naming: semantic
 */


/* dice::bf::ai::LocalMap::objectClipAndRender(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, float*, int, dice::bf::ai::Brush const*, __bool8, int) */

void dice::bf::ai::LocalMap::objectClipAndRender
               (undefined8 param_1,IObject *param_2,undefined8 param_3,longlong param_4,int param_5,
               ulonglong param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  LocalMap *pLVar12;
  undefined8 uVar7;
  int *piVar13;
  ulonglong uVar8;
  undefined8 uVar9;
  string *psVar14;
  ulonglong uVar10;
  ulonglong uVar11;
  ushort *puVar15;
  float *pfVar16;
  int iVar17;
  BaseMatrix4<float> *this;
  uint uVar18;
  ushort *puVar19;
  float *pfVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  char cVar24;
  float *pfVar25;
  longlong lVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  uint local_3c0;
  uint local_3bc;
  uint local_3b8;
  uint local_3b4;
  uint local_3b0;
  uint local_3ac;
  File aFStack_3a8 [4];
  IObject *local_3a4;
  undefined1 auStack_3a0 [4];
  undefined1 auStack_39c [4];
  undefined1 auStack_398 [4];
  undefined1 auStack_394 [4];
  string asStack_390 [12];
  float local_384;
  undefined4 local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  uint local_360;
  uint local_35c;
  undefined4 local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  string asStack_1e0 [12];
  string asStack_1d4 [12];
  string asStack_1c8 [12];
  string asStack_1bc [12];
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  Vec3 aVStack_198 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_18c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_180 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_174 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_168 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_15c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_150 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_144 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_138 [12];
  undefined1 local_12c [4];
  float local_128;
  float local_124;
  void *local_120;
  undefined1 local_11c;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  double local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  AIObjectCover *this_00;
  
  pLVar12 = (LocalMap *)FUN_007a44c8();
  uVar7 = ref2::world::getGeometry(param_2,(IObject **)0x0);
  piVar13 = (int *)ref2::world::getCollisionMesh(param_2,(IObject **)0x0);
  if (piVar13 != (int *)0x0) {
    uVar8 = (**(code **)(*piVar13 + 0x14))();
    uVar9 = (**(code **)(*piVar13 + 0x10))(piVar13);
    if ((uVar8 & 0xffffffff) != 0) {
      (**(code **)(*piVar13 + 0xc))(piVar13,uVar8 - 1);
    }
    psVar14 = (string *)(**(code **)(**(int **)(param_2 + 0x4c) + 0x14))();
    std::string::string(asStack_390,psVar14);
    uVar10 = (**(code **)(*piVar13 + 0x20))(piVar13);
    uVar11 = (**(code **)(*piVar13 + 0x18))(piVar13);
    puVar15 = (ushort *)(**(code **)(*piVar13 + 0x24))(piVar13);
    pfVar16 = (float *)(**(code **)(*piVar13 + 0x1c))(piVar13);
    if ((uVar8 & 0xffffffff) != 0) {
      (**(code **)(*piVar13 + 0xc))(piVar13,uVar9);
    }
    if (((uVar11 & 0xffffffff) == 0) || ((uVar10 & 0xffffffff) == 0)) {
      std::string::~string(asStack_390);
    }
    else {
      iVar17 = (**(code **)(*(int *)param_2 + 0x38))();
      local_384 = *(float *)(iVar17 + 0x30);
      local_380 = *(undefined4 *)(iVar17 + 0x34);
      local_37c = *(float *)(iVar17 + 0x38);
      if ((((local_384 < 0.0) ||
           (local_a8 = (double)(CONCAT44(0x43300000,MapPos::mSizeX) ^ 0x80000000),
           (float)(local_a8 - 4503601774854144.0) <= local_384)) || (local_37c < 0.0)) ||
         (local_a8 = (double)(CONCAT44(0x43300000,MapPos::mSizeZ) ^ 0x80000000),
         (float)(local_a8 - 4503601774854144.0) <= local_37c)) {
        std::string::~string(asStack_390);
      }
      else {
        piVar13 = (int *)0x0;
        if (IAIMeshLoader::instance != (int *)0x0) {
          piVar13 = (int *)(**(code **)(*IAIMeshLoader::instance + 8))
                                     (IAIMeshLoader::instance,uVar7);
        }
        this = (BaseMatrix4<float> *)(**(code **)(*(int *)param_2 + 0x38))();
        if (piVar13 == (int *)0x0) {
          uVar18 = 0;
          puVar19 = (ushort *)0x0;
          iVar17 = 0;
        }
        else {
          uVar18 = (**(code **)(*piVar13 + 0x20))(piVar13);
          puVar19 = (ushort *)(**(code **)(*piVar13 + 0x24))(piVar13);
          iVar17 = (**(code **)(*piVar13 + 0x1c))(piVar13);
        }
        pfVar20 = &local_110;
        local_378 = 0.0;
        local_374 = 0.0;
        local_370 = 0.0;
        local_36c = 0.0;
        local_368 = 0.0;
        local_364 = 0.0;
        do {
          *pfVar20 = 0.0;
          pfVar20[1] = 0.0;
          pfVar20[2] = 0.0;
          pfVar20 = pfVar20 + 3;
        } while (pfVar20 != &local_ec);
        local_ec = 0.0;
        lVar6 = uVar11 - 1;
        local_e8 = 0.0;
        local_e4 = 0.0;
        local_360 = 0;
        local_35c = 0;
        local_358 = 0;
        local_348 = *pfVar16;
        local_344 = pfVar16[1];
        local_340 = pfVar16[2];
        local_354 = local_348;
        local_350 = local_344;
        local_34c = local_340;
        pfVar20 = pfVar16;
        if (1 < (uVar11 & 0xffffffff)) {
          do {
            pfVar25 = pfVar20 + 4;
            fVar1 = pfVar20[6];
            if (local_34c < fVar1) {
              fVar1 = local_34c;
            }
            fVar2 = pfVar20[5];
            if (local_350 < fVar2) {
              fVar2 = local_350;
            }
            fVar3 = *pfVar25;
            if (local_354 < fVar3) {
              fVar3 = local_354;
            }
            if (local_340 < pfVar20[6]) {
              local_340 = pfVar20[6];
            }
            if (local_344 < pfVar20[5]) {
              local_344 = pfVar20[5];
            }
            if (local_348 < *pfVar25) {
              local_348 = *pfVar25;
            }
            lVar6 = lVar6 + -1;
            local_354 = fVar3;
            local_350 = fVar2;
            local_34c = fVar1;
            pfVar20 = pfVar25;
          } while (lVar6 != 0);
        }
        local_11c = 1;
        local_114 = 0;
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                  (aBStack_18c,(BaseVector3 *)&local_348);
        ref2::Vec3::Vec3(aVStack_198,(BaseVector3 *)aBStack_18c);
        pfVar20 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_354,0);
        local_128 = *pfVar20;
        pfVar20 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_354,2);
        local_124 = *pfVar20;
        FUN_00651140(local_12c,aVStack_198);
        dVar29 = 1.1920928955078125e-07;
        dVar31 = 1.0;
        dVar27 = 0.0;
        for (uVar23 = 0; uVar23 < uVar18; uVar23 = uVar23 + 1) {
          iVar5 = iVar17 + (uint)*puVar19 * 0x10;
          local_110 = *(float *)(iVar17 + (uint)*puVar19 * 0x10);
          local_10c = *(float *)(iVar5 + 4);
          local_108 = *(float *)(iVar5 + 8);
          iVar5 = iVar17 + (uint)puVar19[1] * 0x10;
          local_104 = *(float *)(iVar17 + (uint)puVar19[1] * 0x10);
          local_100 = *(float *)(iVar5 + 4);
          local_fc = *(float *)(iVar5 + 8);
          iVar5 = iVar17 + (uint)puVar19[2] * 0x10;
          local_f8 = *(float *)(iVar17 + (uint)puVar19[2] * 0x10);
          local_f4 = *(float *)(iVar5 + 4);
          local_f0 = *(float *)(iVar5 + 8);
          local_2e4 = (local_f0 - local_108) * (local_104 - local_110) -
                      (local_f8 - local_110) * (local_fc - local_108);
          local_2e0 = (local_f8 - local_110) * (local_100 - local_10c) -
                      (local_f4 - local_10c) * (local_104 - local_110);
          local_2e8 = (local_f4 - local_10c) * (local_fc - local_108) -
                      (local_f0 - local_108) * (local_100 - local_10c);
          dVar30 = (double)(local_2e0 * local_2e0 + local_2e8 * local_2e8 + local_2e4 * local_2e4);
          local_1b0 = local_2e8;
          local_1ac = local_2e4;
          local_1a8 = local_2e0;
          local_ec = local_2e8;
          local_e8 = local_2e4;
          local_e4 = local_2e0;
          dVar28 = (double)_fabs((double)(float)(dVar30 - dVar31));
          if (dVar29 <= (double)(float)dVar28) {
            dVar28 = (double)_fabs(dVar30);
            if (dVar29 <= (double)(float)dVar28) {
              dVar28 = (double)_sqrt(dVar30);
              fVar1 = (float)(dVar31 / (double)(float)dVar28);
              local_ec = local_ec * fVar1;
              local_e8 = local_e8 * fVar1;
              local_e4 = local_e4 * fVar1;
            }
            else {
              local_ec = (float)dVar27;
              local_e8 = (float)dVar27;
              local_e4 = (float)dVar27;
            }
          }
          local_3c0 = local_3c0 & 0xffffff;
          local_e0 = -(local_e4 * local_108 + local_ec * local_110 + local_e8 * local_10c);
          __ZNSt13__vec_deleterIN4dice2bf2ai22_unnamed_LocalMap_cpp_8TriangleESaIS4_EE9push_backERKS4_N10Metrowerks8int2typeILi1EEE
                    (&local_360,&local_110,local_3c0);
          puVar19 = puVar19 + 4;
        }
        dVar31 = 1.1920928955078125e-07;
        local_33c = 0;
        dVar27 = 1.0;
        local_338 = 0;
        dVar29 = 0.0;
        local_334 = 0;
        for (uVar8 = 0; (uVar8 & 0xffffffff) < (uVar10 & 0xffffffff); uVar8 = uVar8 + 1) {
          if (puVar15[3] != 99) {
            local_110 = pfVar16[(uint)*puVar15 * 4];
            local_10c = (pfVar16 + (uint)*puVar15 * 4)[1];
            local_108 = (pfVar16 + (uint)*puVar15 * 4)[2];
            local_104 = pfVar16[(uint)puVar15[1] * 4];
            local_100 = (pfVar16 + (uint)puVar15[1] * 4)[1];
            local_fc = (pfVar16 + (uint)puVar15[1] * 4)[2];
            local_f8 = pfVar16[(uint)puVar15[2] * 4];
            local_f4 = (pfVar16 + (uint)puVar15[2] * 4)[1];
            local_f0 = (pfVar16 + (uint)puVar15[2] * 4)[2];
            local_2d8 = (local_f0 - local_108) * (local_104 - local_110) -
                        (local_f8 - local_110) * (local_fc - local_108);
            local_2d4 = (local_f8 - local_110) * (local_100 - local_10c) -
                        (local_f4 - local_10c) * (local_104 - local_110);
            local_2dc = (local_f4 - local_10c) * (local_fc - local_108) -
                        (local_f0 - local_108) * (local_100 - local_10c);
            dVar30 = (double)(local_2d4 * local_2d4 + local_2dc * local_2dc + local_2d8 * local_2d8)
            ;
            local_1a4 = local_2dc;
            local_1a0 = local_2d8;
            local_19c = local_2d4;
            local_ec = local_2dc;
            local_e8 = local_2d8;
            local_e4 = local_2d4;
            dVar28 = (double)_fabs((double)(float)(dVar30 - dVar27));
            if (dVar31 <= (double)(float)dVar28) {
              dVar28 = (double)_fabs(dVar30);
              if (dVar31 <= (double)(float)dVar28) {
                dVar28 = (double)_sqrt(dVar30);
                fVar1 = (float)(dVar27 / (double)(float)dVar28);
                local_ec = local_ec * fVar1;
                local_e8 = local_e8 * fVar1;
                local_e4 = local_e4 * fVar1;
              }
              else {
                local_ec = (float)dVar29;
                local_e8 = (float)dVar29;
                local_e4 = (float)dVar29;
              }
            }
            local_e0 = -(local_e4 * local_108 + local_ec * local_110 + local_e8 * local_10c);
            if (piVar13 == (int *)0x0) {
              lVar6 = param_4;
              for (iVar17 = 0; iVar17 < param_5; iVar17 = iVar17 + 1) {
                local_2a0 = local_f8 - local_354;
                local_2b8 = local_104 - local_354;
                local_2b4 = local_100 - local_350;
                local_29c = local_f4 - local_350;
                local_2d0 = local_110 - local_354;
                local_2cc = local_10c - local_350;
                local_298 = local_f0 - local_34c;
                local_2b0 = local_fc - local_34c;
                local_2c8 = local_108 - local_34c;
                local_2c4 = local_2d0;
                local_2c0 = local_2cc;
                local_2bc = local_2c8;
                local_2ac = local_2b8;
                local_2a8 = local_2b4;
                local_2a4 = local_2b0;
                local_294 = local_2a0;
                local_290 = local_29c;
                local_28c = local_298;
                cVar24 = FUN_0064e8bc((double)*(float *)lVar6,&local_2d0,&local_2b8,&local_2a0,
                                      local_2d0,&local_378,&local_36c);
                if (cVar24 != '\0') {
                  local_378 = local_378 + local_354;
                  local_36c = local_36c + local_354;
                  local_374 = local_374 + local_350;
                  local_368 = local_368 + local_350;
                  local_370 = local_370 + local_34c;
                  local_364 = local_364 + local_34c;
                  if ((*(uint *)(pLVar12 + 4) & 0x10) != 0) {
                    local_11c = 1;
                    __ZN4dice2bf2ai9BresenhamINS1_22_unnamed_LocalMap_cpp_11ObjectImageEEC1EPS4_
                              (auStack_39c,local_12c);
                    pfVar20 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_36c,2);
                    fVar1 = *pfVar20 - local_124;
                    local_90 = (longlong)(int)fVar1;
                    pfVar20 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_36c,0);
                    fVar2 = *pfVar20 - local_128;
                    local_98 = (longlong)(int)fVar2;
                    pfVar20 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_378,2);
                    fVar3 = *pfVar20 - local_124;
                    local_a0 = (longlong)(int)fVar3;
                    pfVar20 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_378,0);
                    local_a8 = (double)(longlong)(int)(*pfVar20 - local_128);
                    __ZNK4dice2bf2ai9BresenhamINS1_22_unnamed_LocalMap_cpp_11ObjectImageEE13calculateLineEiiiiNS5_4ModeE
                              (auStack_39c,(int)(*pfVar20 - local_128),(int)fVar3,(int)fVar2,
                               (int)fVar1,0);
                  }
                  local_3b4 = local_3b4 & 0xffffff;
                  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                            (&local_33c,&local_378,local_3b4);
                  local_3b0 = local_3b0 & 0xffffff;
                  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                            (&local_33c,&local_36c,local_3b0);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                            (aBStack_168,(BaseVector3 *)&local_378);
                  ref2::BaseMatrix4<float>::transformVec
                            (this,(BaseVector3 *)aBStack_168,(BaseVector3 *)&local_378);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                            (aBStack_15c,(BaseVector3 *)&local_36c);
                  ref2::BaseMatrix4<float>::transformVec
                            (this,(BaseVector3 *)aBStack_15c,(BaseVector3 *)&local_36c);
                  if ((*(uint *)(pLVar12 + 4) & 4) != 0) {
                    renderLine(pLVar12,&local_378,&local_36c,param_6,1);
                  }
                }
                lVar6 = lVar6 + 4;
              }
            }
            else {
              lVar6 = 0;
              for (uVar18 = 0; uVar18 < local_35c; uVar18 = uVar18 + 1) {
                cVar24 = FUN_0064ed24(&local_110,(ulonglong)local_360 + lVar6,&local_378,&local_36c)
                ;
                if (cVar24 != '\0') {
                  if ((*(uint *)(pLVar12 + 4) & 0x10) != 0) {
                    local_11c = 1;
                    __ZN4dice2bf2ai9BresenhamINS1_22_unnamed_LocalMap_cpp_11ObjectImageEEC1EPS4_
                              (auStack_3a0,local_12c);
                    pfVar20 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_36c,2);
                    fVar1 = *pfVar20 - local_124;
                    local_a8 = (double)(longlong)(int)fVar1;
                    pfVar20 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_36c,0);
                    fVar2 = *pfVar20 - local_128;
                    local_a0 = (longlong)(int)fVar2;
                    pfVar20 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_378,2);
                    fVar3 = *pfVar20 - local_124;
                    local_98 = (longlong)(int)fVar3;
                    pfVar20 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_378,0);
                    local_90 = (longlong)(int)(*pfVar20 - local_128);
                    __ZNK4dice2bf2ai9BresenhamINS1_22_unnamed_LocalMap_cpp_11ObjectImageEE13calculateLineEiiiiNS5_4ModeE
                              (auStack_3a0,(int)(*pfVar20 - local_128),(int)fVar3,(int)fVar2,
                               (int)fVar1,0);
                  }
                  local_3bc = local_3bc & 0xffffff;
                  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                            (&local_33c,&local_378,local_3bc);
                  local_3b8 = local_3b8 & 0xffffff;
                  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                            (&local_33c,&local_36c,local_3b8);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                            (aBStack_180,(BaseVector3 *)&local_378);
                  ref2::BaseMatrix4<float>::transformVec
                            (this,(BaseVector3 *)aBStack_180,(BaseVector3 *)&local_378);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                            (aBStack_174,(BaseVector3 *)&local_36c);
                  ref2::BaseMatrix4<float>::transformVec
                            (this,(BaseVector3 *)aBStack_174,(BaseVector3 *)&local_36c);
                  if ((*(uint *)(pLVar12 + 4) & 4) != 0) {
                    renderLine(pLVar12,&local_378,&local_36c,param_6,1);
                  }
                }
                lVar6 = lVar6 + 0x34;
              }
            }
          }
          puVar15 = puVar15 + 4;
        }
        piVar4 = *(int **)(param_2 + 0x58);
        if ((((param_6 & 0xffffffff) == 0) && (piVar4 != (int *)0x0)) &&
           (lVar6 = (**(code **)(*piVar4 + 0x98))(piVar4,0), lVar6 != 0)) {
          dVar27 = 0.0;
          uVar18 = 0;
          while( true ) {
            this_00 = (AIObjectCover *)lVar6;
            uVar23 = AIObjectCover::getPortalCount(this_00);
            if (uVar23 <= uVar18) break;
            pfVar16 = &local_dc;
            do {
              *pfVar16 = (float)dVar27;
              pfVar16[1] = (float)dVar27;
              pfVar16[2] = (float)dVar27;
              pfVar16 = pfVar16 + 3;
            } while (pfVar16 != &local_b8);
            local_b8 = (float)dVar27;
            local_b4 = (float)dVar27;
            local_b0 = (float)dVar27;
            pfVar16 = (float *)AIObjectCover::getPortalVertex(this_00,uVar18,0);
            local_dc = *pfVar16;
            local_d8 = pfVar16[1];
            local_d4 = pfVar16[2];
            pfVar16 = (float *)AIObjectCover::getPortalNormal(this_00,uVar18);
            local_b8 = *pfVar16;
            local_b4 = pfVar16[1];
            local_b0 = pfVar16[2];
            local_ac = -(local_b0 * local_d4 + local_b8 * local_dc + local_b4 * local_d8);
            if (piVar13 == (int *)0x0) {
              uVar7 = 0;
              lVar26 = param_4;
              for (iVar17 = 0; iVar17 < param_5; iVar17 = iVar17 + 1) {
                for (uVar23 = 2; uVar22 = AIObjectCover::getPortalVertexCount(this_00,uVar18),
                    uVar23 < uVar22; uVar23 = uVar23 + 1) {
                  pfVar16 = (float *)AIObjectCover::getPortalVertex(this_00,uVar18,uVar23 - 1);
                  local_d0 = *pfVar16;
                  local_cc = pfVar16[1];
                  local_c8 = pfVar16[2];
                  pfVar16 = (float *)AIObjectCover::getPortalVertex(this_00,uVar18,uVar23);
                  local_c4 = *pfVar16;
                  local_c0 = pfVar16[1];
                  local_210 = local_d0 - local_354;
                  local_bc = pfVar16[2];
                  local_1f8 = local_c4 - local_354;
                  local_228 = local_dc - local_354;
                  local_20c = local_cc - local_350;
                  local_224 = local_d8 - local_350;
                  local_1f4 = local_c0 - local_350;
                  local_1f0 = local_bc - local_34c;
                  local_208 = local_c8 - local_34c;
                  local_300 = (float)dVar27;
                  local_220 = local_d4 - local_34c;
                  local_2fc = (float)dVar27;
                  local_2f8 = (float)dVar27;
                  local_2f4 = (float)dVar27;
                  local_2f0 = (float)dVar27;
                  local_2ec = (float)dVar27;
                  local_21c = local_228;
                  local_218 = local_224;
                  local_214 = local_220;
                  local_204 = local_210;
                  local_200 = local_20c;
                  local_1fc = local_208;
                  local_1ec = local_1f8;
                  local_1e8 = local_1f4;
                  local_1e4 = local_1f0;
                  cVar24 = FUN_0064e8bc((double)*(float *)lVar26,&local_228,&local_210,&local_1f8,
                                        local_228,&local_300,&local_2f4);
                  if (cVar24 != '\0') {
                    local_300 = local_300 + local_354;
                    local_2f4 = local_2f4 + local_354;
                    local_2fc = local_2fc + local_350;
                    local_2f0 = local_2f0 + local_350;
                    local_2f8 = local_2f8 + local_34c;
                    local_2ec = local_2ec + local_34c;
                    if ((*(uint *)(pLVar12 + 4) & 0x10) != 0) {
                      local_11c = (undefined1)uVar7;
                      __ZN4dice2bf2ai9BresenhamINS1_22_unnamed_LocalMap_cpp_11ObjectImageEEC1EPS4_
                                (auStack_394,local_12c);
                      pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_2f4,2);
                      fVar1 = *pfVar16 - local_124;
                      local_90 = (longlong)(int)fVar1;
                      pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_2f4,0);
                      fVar2 = *pfVar16 - local_128;
                      local_98 = (longlong)(int)fVar2;
                      pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_300,2);
                      fVar3 = *pfVar16 - local_124;
                      local_a0 = (longlong)(int)fVar3;
                      pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_300,0);
                      local_a8 = (double)(longlong)(int)(*pfVar16 - local_128);
                      __ZNK4dice2bf2ai9BresenhamINS1_22_unnamed_LocalMap_cpp_11ObjectImageEE13calculateLineEiiiiNS5_4ModeE
                                (auStack_394,(int)(*pfVar16 - local_128),(int)fVar3,(int)fVar2,
                                 (int)fVar1,0);
                    }
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                              (aBStack_144,(BaseVector3 *)&local_300);
                    ref2::BaseMatrix4<float>::transformVec
                              (this,(BaseVector3 *)aBStack_144,(BaseVector3 *)&local_300);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                              (aBStack_138,(BaseVector3 *)&local_2f4);
                    ref2::BaseMatrix4<float>::transformVec
                              (this,(BaseVector3 *)aBStack_138,(BaseVector3 *)&local_2f4);
                    if ((*(uint *)(pLVar12 + 4) & 4) != 0) {
                      renderLine(pLVar12,&local_300,&local_2f4,param_6,0);
                    }
                  }
                }
                lVar26 = lVar26 + 4;
              }
            }
            else {
              lVar26 = 0;
              uVar7 = 0;
              for (uVar23 = 0; uVar22 = (**(code **)(*piVar13 + 0x20))(piVar13), uVar23 < uVar22;
                  uVar23 = uVar23 + 1) {
                for (uVar22 = 2; uVar21 = AIObjectCover::getPortalVertexCount(this_00,uVar18),
                    uVar22 < uVar21; uVar22 = uVar22 + 1) {
                  pfVar16 = (float *)AIObjectCover::getPortalVertex(this_00,uVar18,uVar22 - 1);
                  local_d0 = *pfVar16;
                  local_cc = pfVar16[1];
                  local_c8 = pfVar16[2];
                  pfVar16 = (float *)AIObjectCover::getPortalVertex(this_00,uVar18,uVar22);
                  local_c4 = *pfVar16;
                  local_c0 = pfVar16[1];
                  local_bc = pfVar16[2];
                  local_330 = (float)dVar27;
                  local_32c = (float)dVar27;
                  local_328 = (float)dVar27;
                  local_324 = (float)dVar27;
                  local_320 = (float)dVar27;
                  local_31c = (float)dVar27;
                  cVar24 = FUN_0064ed24(&local_dc,(ulonglong)local_360 + lVar26,&local_330,
                                        &local_324);
                  if ((cVar24 != '\0') && ((*(uint *)(pLVar12 + 4) & 4) != 0)) {
                    pfVar16 = (float *)AIObjectCover::getPortalCenter(this_00,uVar18);
                    local_318 = *pfVar16;
                    local_314 = pfVar16[1];
                    local_310 = pfVar16[2];
                    local_270 = local_318 - local_b8;
                    local_26c = local_314 - local_b4;
                    local_288 = local_318 + local_b8;
                    local_284 = local_314 + local_b4;
                    local_268 = local_310 - local_b0;
                    local_280 = local_310 + local_b0;
                    local_11c = (undefined1)uVar7;
                    local_27c = local_288;
                    local_278 = local_284;
                    local_274 = local_280;
                    local_264 = local_270;
                    local_260 = local_26c;
                    local_25c = local_268;
                    __ZN4dice2bf2ai9BresenhamINS1_22_unnamed_LocalMap_cpp_11ObjectImageEEC1EPS4_
                              (auStack_398,local_12c);
                    pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_270,2);
                    fVar1 = *pfVar16 - local_124;
                    local_90 = (longlong)(int)fVar1;
                    pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_270,0);
                    fVar2 = *pfVar16 - local_128;
                    local_98 = (longlong)(int)fVar2;
                    pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_288,2);
                    fVar3 = *pfVar16 - local_124;
                    local_a0 = (longlong)(int)fVar3;
                    pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_288,0);
                    local_a8 = (double)(longlong)(int)(*pfVar16 - local_128);
                    __ZNK4dice2bf2ai9BresenhamINS1_22_unnamed_LocalMap_cpp_11ObjectImageEE13calculateLineEiiiiNS5_4ModeE
                              (auStack_398,(int)(*pfVar16 - local_128),(int)fVar3,(int)fVar2,
                               (int)fVar1,0);
                    local_30c = (float)dVar27;
                    local_308 = (float)dVar27;
                    local_304 = (float)dVar27;
                    pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_b8,1);
                    dVar29 = (double)*pfVar16;
                    pfVar16 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                       operator[]((
                                                  BaseVector4<float,dice::ref2::VectorTraits4<float>>
                                                  *)(this + 0x10),2);
                    dVar31 = (double)(float)((double)*pfVar16 * dVar29);
                    pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_b8,0);
                    dVar29 = (double)*pfVar16;
                    pfVar16 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                       operator[]((
                                                  BaseVector4<float,dice::ref2::VectorTraits4<float>>
                                                  *)this,2);
                    dVar31 = (double)(float)((double)*pfVar16 * dVar29 + dVar31);
                    pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_b8,2);
                    dVar29 = (double)*pfVar16;
                    pfVar16 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                       operator[]((
                                                  BaseVector4<float,dice::ref2::VectorTraits4<float>>
                                                  *)(this + 0x20),2);
                    dVar30 = (double)(float)((double)*pfVar16 * dVar29 + dVar31);
                    pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_b8,1);
                    dVar29 = (double)*pfVar16;
                    pfVar16 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                       operator[]((
                                                  BaseVector4<float,dice::ref2::VectorTraits4<float>>
                                                  *)(this + 0x10),1);
                    dVar31 = (double)(float)((double)*pfVar16 * dVar29);
                    pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_b8,0);
                    dVar29 = (double)*pfVar16;
                    pfVar16 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                       operator[]((
                                                  BaseVector4<float,dice::ref2::VectorTraits4<float>>
                                                  *)this,1);
                    dVar31 = (double)(float)((double)*pfVar16 * dVar29 + dVar31);
                    pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_b8,2);
                    dVar29 = (double)*pfVar16;
                    pfVar16 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                       operator[]((
                                                  BaseVector4<float,dice::ref2::VectorTraits4<float>>
                                                  *)(this + 0x20),1);
                    dVar29 = (double)(float)((double)*pfVar16 * dVar29 + dVar31);
                    pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_b8,1);
                    dVar31 = (double)*pfVar16;
                    pfVar16 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                       operator[]((
                                                  BaseVector4<float,dice::ref2::VectorTraits4<float>>
                                                  *)(this + 0x10),0);
                    dVar28 = (double)(float)((double)*pfVar16 * dVar31);
                    pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_b8,0);
                    dVar31 = (double)*pfVar16;
                    pfVar16 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                       operator[]((
                                                  BaseVector4<float,dice::ref2::VectorTraits4<float>>
                                                  *)this,0);
                    dVar31 = (double)(float)((double)*pfVar16 * dVar31 + dVar28);
                    pfVar16 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_b8,2);
                    dVar28 = (double)*pfVar16;
                    pfVar16 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                       operator[]((
                                                  BaseVector4<float,dice::ref2::VectorTraits4<float>>
                                                  *)(this + 0x20),0);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_30c,
                               (float)((double)*pfVar16 * dVar28 + dVar31),(float)dVar29,
                               (float)dVar30);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                              (aBStack_150,(BaseVector3 *)&local_318);
                    ref2::BaseMatrix4<float>::transformVec
                              (this,(BaseVector3 *)aBStack_150,(BaseVector3 *)&local_318);
                    local_240 = local_318 - local_30c;
                    local_258 = local_318 + local_30c;
                    local_23c = local_314 - local_308;
                    local_254 = local_314 + local_308;
                    local_238 = local_310 - local_304;
                    local_250 = local_310 + local_304;
                    local_24c = local_258;
                    local_248 = local_254;
                    local_244 = local_250;
                    local_234 = local_240;
                    local_230 = local_23c;
                    local_22c = local_238;
                    renderLine(pLVar12,&local_258,&local_240,0,0);
                  }
                }
                lVar26 = lVar26 + 0x34;
              }
            }
            uVar18 = uVar18 + 1;
          }
        }
        if ((*(uint *)(pLVar12 + 4) & 0x10) != 0) {
          uVar7 = (**(code **)(**(int **)(param_2 + 0x4c) + 0x14))();
          std::string::string(asStack_1e0,"ObjectImages/");
          std::operator+(asStack_1d4,asStack_1e0,uVar7);
          std::string::string(asStack_1bc,"8BitPow2.raw");
          std::operator+(asStack_1c8,asStack_1d4,asStack_1bc);
          std::string::~string(asStack_1bc);
          ref2::io::File::File(aFStack_3a8);
          cVar24 = ref2::io::File::open(aFStack_3a8,asStack_1c8,0,1,0);
          if (cVar24 == '\0') {
            ref2::io::File::close(aFStack_3a8);
            ref2::io::File::~File(aFStack_3a8);
            std::string::~string(asStack_1c8);
          }
          else {
            ref2::io::File::write(aFStack_3a8,(uint)local_120);
            ref2::io::File::close(aFStack_3a8);
            ref2::io::File::~File(aFStack_3a8);
            std::string::~string(asStack_1c8);
          }
          std::string::~string(asStack_1d4);
          std::string::~string(asStack_1e0);
        }
        if ((*(uint *)(pLVar12 + 4) & 8) != 0) {
          local_3ac = local_3ac & 0xffffff;
          local_3a4 = param_2;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (*(undefined4 *)(pLVar12 + 0x40),&local_3a4,local_3ac);
        }
        std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
                  ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_33c);
        operator_delete__(local_120);
        __ZNSt13__vec_deleterIN4dice2bf2ai22_unnamed_LocalMap_cpp_8TriangleESaIS4_EED2Ev(&local_360)
        ;
        std::string::~string(asStack_390);
      }
    }
  }
  FUN_007a4514();
  return;
}



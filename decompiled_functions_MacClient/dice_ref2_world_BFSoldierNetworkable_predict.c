/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierNetworkable::predict
 * Entry: 0006628c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierNetworkable::predict(float) */

void dice::ref2::world::BFSoldierNetworkable::predict(float param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  IObject *this;
  IObject *pIVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int iVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar12;
  char cVar20;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar16;
  BaseMatrix4<float> *this_00;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar17;
  float *pfVar18;
  int *piVar19;
  longlong lVar21;
  ulonglong uVar22;
  ulonglong unaff_r18;
  uint unaff_r19;
  uint uVar23;
  uint unaff_r24;
  ulonglong uVar24;
  int iVar25;
  int unaff_r26;
  uint unaff_r27;
  bool bVar26;
  double extraout_f1;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  float fVar32;
  undefined1 auStack_560 [4];
  int local_55c;
  undefined1 *local_558;
  undefined1 auStack_554 [4];
  int local_550;
  undefined1 *local_54c;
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
  int local_4fc;
  undefined1 auStack_4f8 [4];
  int local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  int local_4bc;
  undefined1 auStack_4b8 [4];
  int local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  undefined4 local_48c;
  undefined4 local_488;
  undefined4 local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  float local_444;
  float local_440;
  float local_43c;
  float local_438;
  float local_434;
  float local_430;
  float local_42c;
  float local_428;
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_37c;
  float local_378;
  float local_374;
  float local_370;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_36c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_360 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_354 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_348 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_33c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_330 [12];
  float local_324;
  float local_320;
  float local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  float local_30c;
  float local_308;
  float local_304;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_300 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2f4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2e8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2dc [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2d0 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2c4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2b8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2ac [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2a0 [12];
  BaseVector3 aBStack_294 [12];
  BaseVector3 aBStack_288 [12];
  BaseVector3 aBStack_27c [12];
  BaseVector3 aBStack_270 [12];
  float local_264;
  float local_260;
  float local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  Mat4 aMStack_248 [64];
  Mat4 aMStack_208 [64];
  Mat4 aMStack_1c8 [64];
  Mat4 aMStack_188 [64];
  Mat4 aMStack_148 [64];
  Mat4 aMStack_108 [64];
  Mat4 aMStack_c8 [64];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  uint local_68;
  
  uVar23 = (uint)unaff_r18;
  iVar13 = FUN_007a44c8((double)param_1);
  local_88 = 0x43300000;
  local_80 = 0x43300000;
  local_548 = 0.0;
  iVar11 = *(int *)(iVar13 + 0x28);
  local_544 = 0.0;
  piVar4 = *(int **)(*(int *)(iVar13 + 0x3c) + 0x60);
  local_540 = 0.0;
  local_68 = uVar23;
  if (*(char *)(iVar13 + 0x1d) == '\0') {
    dVar29 = extraout_f1;
    iVar14 = (**(code **)(**(int **)(iVar13 + 8) + 0x20))();
    if ((iVar14 == 1) &&
       (iVar15 = io::NetworkManager::getGlobalPredictionMode(io::networkManager), iVar15 == 2)) {
      iVar14 = 2;
    }
    iVar25 = iVar11 * 0x88;
    iVar15 = *(int *)(iVar13 + 0x4c) + iVar25;
    if (*(char *)(iVar15 + 0x84) == '\0') {
      this = *(IObject **)(iVar13 + 0x3c);
      if (iVar14 == 2) {
        anim::AnimationStateMachineInstance::setCurrentState
                  ((AnimationStateMachineInstance *)(this + 0x2a4),*(int *)(iVar15 + 0x70));
        anim::AnimationStateMachineInstance::setCurrentState
                  ((AnimationStateMachineInstance *)(this + 0x2e8),
                   *(int *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x74));
        if (piVar4 != (int *)0x0) {
          local_3e4 = 0.0;
          local_3e0 = 0.0;
          local_3dc = 0.0;
          (**(code **)(*piVar4 + 0x40))(piVar4,&local_3e4);
          local_3d8 = 0.0;
          local_3d4 = 0.0;
          local_3d0 = 0.0;
          (**(code **)(*piVar4 + 0x50))(piVar4,&local_3d8);
          local_3cc = 0.0;
          local_3c8 = 0.0;
          local_3c4 = 0.0;
          (**(code **)(*piVar4 + 0x44))(piVar4,&local_3cc);
          local_3c0 = 0.0;
          local_3bc = 0.0;
          local_3b8 = 0.0;
          (**(code **)(*piVar4 + 0x54))(piVar4,&local_3c0);
          local_3b4 = 0.0;
          local_3b0 = 0.0;
          local_3ac = 0.0;
          (**(code **)(*piVar4 + 0x5c))(piVar4,&local_3b4);
          local_3a8 = 0.0;
          local_3a4 = 0.0;
          local_3a0 = 0.0;
          (**(code **)(*piVar4 + 0x58))(piVar4,&local_3a8);
        }
        iVar11 = *(int *)(iVar13 + 0x4c);
        uStack_84 = *(undefined4 *)(io::networkManager + 0x44);
        iVar14 = iVar11 + iVar25;
        dVar29 = (double)(float)(dVar29 - (double)(float)((double)CONCAT44(local_88,uStack_84) -
                                                         4503599627370496.0));
        if (dVar29 <= (double)*(float *)(iVar14 + 4)) {
          uVar12 = (ulonglong)*(uint *)(iVar13 + 0x24);
          if (uVar12 < 4) {
            bVar26 = false;
          }
          else {
            uVar22 = (ulonglong)*(uint *)(iVar13 + 0x2c);
            if ((double)*(float *)(*(int *)(iVar13 + 0x4c) + *(uint *)(iVar13 + 0x2c) * 0x88 + 4) <=
                dVar29) {
              lVar10 = uVar12 - 1;
              bVar26 = false;
              lVar21 = 1;
              unaff_r18 = uVar22;
              uVar24 = uVar22;
              if (1 < uVar12) {
                do {
                  uVar24 = (ulonglong)*(uint *)(iVar13 + 0x2c) + lVar21 & 0xf;
                  if (dVar29 <= (double)*(float *)(iVar11 + (int)uVar24 * 0x88 + 4)) {
                    bVar26 = true;
                    break;
                  }
                  lVar21 = lVar21 + 1;
                  lVar10 = lVar10 + -1;
                  unaff_r18 = uVar24;
                } while (lVar10 != 0);
              }
              unaff_r24 = (uint)uVar24;
              if (((bVar26) && (uVar24 != *(uint *)(iVar13 + 0x28))) && (unaff_r18 != uVar22)) {
                unaff_r26 = 0xf;
                if (-1 < (longlong)(unaff_r18 - 1)) {
                  unaff_r26 = (int)unaff_r18 + -1;
                }
                unaff_r27 = unaff_r24 + 1 & 0xf;
                bVar26 = true;
              }
              else {
                bVar26 = false;
              }
            }
            else {
              bVar26 = false;
            }
          }
          if (bVar26) {
            iVar14 = (int)unaff_r18 * 0x88;
            iVar15 = unaff_r24 * 0x88;
            dVar30 = (double)*(float *)(iVar11 + 4 + iVar14);
            local_4e4 = 1.0;
            local_4f0 = 0.0;
            dVar30 = (double)((float)(dVar29 - dVar30) /
                             (float)((double)*(float *)(iVar11 + 4 + iVar15) - dVar30));
            local_4ec = 0.0;
            local_4e8 = 0.0;
            iVar25 = *(int *)(iVar13 + 0x4c) + iVar15;
            iVar11 = *(int *)(iVar13 + 0x4c) + iVar14;
            fVar32 = dot<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                               ((BaseVector3 *)(iVar11 + 0x3c),(BaseVector3 *)(iVar25 + 0x3c));
            fVar32 = *(float *)(iVar11 + 0x48) * *(float *)(iVar25 + 0x48) + fVar32;
            dVar29 = dVar30;
            if (0.0 <= fVar32) {
              if (1.0 - fVar32 <= 1e-06) {
                dVar28 = (double)(float)(1.0 - dVar30);
              }
              else {
                dVar31 = (double)acos(fVar32);
                dVar27 = (double)sin((float)dVar31);
                dVar29 = (double)sin((float)((double)(float)(1.0 - dVar30) * dVar31));
                dVar28 = (double)(float)(dVar29 / dVar27);
                dVar29 = dVar30;
                dVar30 = (double)sin((float)(dVar30 * dVar31));
                dVar30 = (double)(float)(dVar30 / dVar27);
              }
              local_4e4 = (float)(dVar28 * (double)*(float *)(iVar11 + 0x48) +
                                 (double)(float)(dVar30 * (double)*(float *)(iVar25 + 0x48)));
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                        (aBStack_2c4,(float)dVar30);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                        (aBStack_2d0,(float)dVar28);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                        (aBStack_2dc,(BaseVector3 *)aBStack_2d0);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_4f0,
                         (BaseVector3 *)aBStack_2dc);
            }
            else {
              if (fVar32 + 1.0 <= 1e-06) {
                dVar28 = (double)(float)(1.0 - dVar30);
              }
              else {
                dVar31 = (double)acos(-fVar32);
                dVar27 = (double)sin((float)dVar31);
                dVar29 = (double)sin((float)((double)(float)(1.0 - dVar30) * dVar31));
                dVar28 = (double)(float)(dVar29 / dVar27);
                dVar29 = dVar30;
                dVar30 = (double)sin((float)(dVar30 * dVar31));
                dVar30 = (double)(float)(dVar30 / dVar27);
              }
              local_4e4 = (float)(dVar28 * (double)*(float *)(iVar11 + 0x48) -
                                 (double)(float)(dVar30 * (double)*(float *)(iVar25 + 0x48)));
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                        (aBStack_2e8,(float)-dVar30);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                        (aBStack_2f4,(float)dVar28);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                        (aBStack_300,(BaseVector3 *)aBStack_2f4);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_4f0,
                         (BaseVector3 *)aBStack_300);
            }
            iVar11 = *(int *)(iVar13 + 0x4c);
            dVar28 = (double)(float)(dVar29 * dVar29);
            iVar25 = iVar11 + unaff_r26 * 0x88;
            iVar7 = iVar11 + iVar14;
            dVar31 = (double)(float)(dVar28 * dVar29);
            local_4e0 = *(float *)(iVar7 + 8) - *(float *)(iVar25 + 8);
            iVar9 = iVar11 + unaff_r27 * 0x88;
            local_4dc = *(float *)(iVar7 + 0xc) - *(float *)(iVar25 + 0xc);
            local_4d8 = *(float *)(iVar7 + 0x10) - *(float *)(iVar25 + 0x10);
            dVar27 = (double)(float)(dVar28 * 3.0);
            iVar11 = iVar11 + iVar15;
            dVar30 = (double)(float)(dVar31 * 2.0);
            local_4d4 = *(float *)(iVar9 + 8) - *(float *)(iVar11 + 8);
            local_4d0 = *(float *)(iVar9 + 0xc) - *(float *)(iVar11 + 0xc);
            local_4cc = *(float *)(iVar9 + 0x10) - *(float *)(iVar11 + 0x10);
            local_4c8 = 0.0;
            local_4c4 = 0.0;
            local_4c0 = 0.0;
            local_39c = local_4e0;
            local_398 = local_4dc;
            local_394 = local_4d8;
            local_390 = local_4d4;
            local_38c = local_4d0;
            local_388 = local_4cc;
            ref2::operator*((float)(dVar31 - dVar28),aBStack_270);
            ref2::operator*((float)(dVar29 + -(double)(float)(dVar28 * 2.0 - dVar31)),aBStack_27c);
            ref2::operator*((float)(-dVar30 + dVar27),aBStack_288);
            ref2::operator*((float)(dVar30 - dVar27) + 1.0,aBStack_294);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+(aBStack_2a0,aBStack_294);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                      (aBStack_2ac,(BaseVector3 *)aBStack_2a0);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                      (aBStack_2b8,(BaseVector3 *)aBStack_2ac);
            Vec3::operator=((Vec3 *)&local_4c8,(BaseVector3 *)aBStack_2b8);
            pIVar6 = *(IObject **)(iVar13 + 0x3c);
            if (*(int *)(pIVar6 + 0x50) == 0) {
              local_264 = local_4c8;
              local_260 = local_4c4;
              local_25c = local_4c0;
              Mat4::Mat4(aMStack_108);
              BaseQuaternion<float>::toMat
                        ((BaseQuaternion<float> *)&local_4f0,(BaseMatrix4 *)aMStack_108);
              pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_108,3);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                        (pBVar16,(BaseVector3 *)&local_264);
              world::setTransformation(pIVar6,aMStack_108);
            }
            iVar11 = *(int *)(iVar13 + 0x4c) + 0x68;
            dVar30 = (double)*(float *)(iVar11 + iVar14);
            *(float *)(this + 0x294) =
                 (float)(dVar29 * (double)(float)((double)*(float *)(iVar11 + iVar15) - dVar30) +
                        dVar30);
            iVar11 = *(int *)(iVar13 + 0x4c) + 0x6c;
            dVar30 = (double)*(float *)(iVar11 + iVar14);
            *(float *)(this + 0x298) =
                 (float)(dVar29 * (double)(float)((double)*(float *)(iVar11 + iVar15) - dVar30) +
                        dVar30);
            goto LAB_00067e24;
          }
        }
        else {
          uStack_7c = *(undefined4 *)(io::networkManager + 0x48);
          dVar29 = dVar29 - (double)*(float *)(iVar14 + 4);
          if (dVar29 <= (double)CONCAT44(local_80,uStack_7c) - 4503599627370496.0) {
            pIVar6 = *(IObject **)(iVar13 + 0x3c);
            fVar32 = (float)(dVar29 / ((double)CONCAT44(local_88,uStack_7c) - 4503599627370496.0));
            local_540 = *(float *)(iVar14 + 0x10) + *(float *)(iVar14 + 0x1c) * fVar32;
            local_544 = *(float *)(iVar14 + 0xc) + *(float *)(iVar14 + 0x18) * fVar32;
            local_548 = *(float *)(iVar14 + 8) + *(float *)(iVar14 + 0x14) * fVar32;
            uStack_84 = uStack_7c;
            if (*(int *)(pIVar6 + 0x50) == 0) {
              local_30c = local_548;
              local_308 = local_544;
              local_304 = local_540;
              Mat4::Mat4(aMStack_148);
              BaseQuaternion<float>::toMat
                        ((BaseQuaternion<float> *)(iVar14 + 0x3c),(BaseMatrix4 *)aMStack_148);
              pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_148,3);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                        (pBVar16,(BaseVector3 *)&local_30c);
              world::setTransformation(pIVar6,aMStack_148);
            }
            *(undefined4 *)(this + 0x294) = *(undefined4 *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x68)
            ;
            *(undefined4 *)(this + 0x298) = *(undefined4 *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x6c)
            ;
            goto LAB_00067e24;
          }
        }
        pIVar6 = *(IObject **)(iVar13 + 0x3c);
        if (*(int *)(pIVar6 + 0x50) == 0) {
          iVar11 = iVar11 + iVar25;
          local_258 = *(undefined4 *)(iVar11 + 8);
          local_254 = *(undefined4 *)(iVar11 + 0xc);
          local_250 = *(undefined4 *)(iVar11 + 0x10);
          iVar11 = *(int *)(iVar13 + 0x4c);
          Mat4::Mat4(aMStack_c8);
          BaseQuaternion<float>::toMat
                    ((BaseQuaternion<float> *)(iVar11 + iVar25 + 0x3c),(BaseMatrix4 *)aMStack_c8);
          pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_c8,3);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                    (pBVar16,(BaseVector3 *)&local_258);
          world::setTransformation(pIVar6,aMStack_c8);
        }
        *(undefined4 *)(this + 0x294) = *(undefined4 *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x68);
        *(undefined4 *)(this + 0x298) = *(undefined4 *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x6c);
        std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                  ((allocator *)&local_4bc);
        std::__list_imp<void_const*,std::allocator<void_const*>>::
        init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
                  ((__list_imp<void_const*,std::allocator<void_const*>> *)&local_4bc,
                   *(undefined4 *)(this + 300),this + 0x128);
        if (local_4bc != 0) {
          ActiveKitPart::setCurrentState(*(ActiveKitPart **)(local_4b4 + 8),1);
        }
        local_54c = auStack_4b8;
        local_550 = local_4b4;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                  (auStack_554,&local_4bc,&local_550,&local_54c);
      }
      else if (iVar14 < 2) {
        if (iVar14 == 0) {
          if (*(int *)(this + 0x50) == 0) {
            local_384 = *(undefined4 *)(iVar15 + 8);
            local_380 = *(undefined4 *)(iVar15 + 0xc);
            local_37c = *(undefined4 *)(iVar15 + 0x10);
            Mat4::Mat4(aMStack_248);
            BaseQuaternion<float>::toMat
                      ((BaseQuaternion<float> *)(iVar15 + 0x3c),(BaseMatrix4 *)aMStack_248);
            pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_248,3);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      (pBVar16,(BaseVector3 *)&local_384);
            world::setTransformation(this,aMStack_248);
          }
          *(undefined4 *)(this + 0x294) = *(undefined4 *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x68);
          *(undefined4 *)(this + 0x298) = *(undefined4 *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x6c);
          anim::AnimationStateMachineInstance::setCurrentState
                    ((AnimationStateMachineInstance *)(this + 0x2a4),
                     *(int *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x70));
          anim::AnimationStateMachineInstance::setCurrentState
                    ((AnimationStateMachineInstance *)(this + 0x2e8),
                     *(int *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x74));
          BFSoldier::setStateBits
                    ((BFSoldier *)this,*(ushort *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x82));
          if (piVar4 != (int *)0x0) {
            local_480 = 0.0;
            local_47c = 0.0;
            local_478 = 0.0;
            (**(code **)(*piVar4 + 0x40))(piVar4,&local_480);
            local_474 = 0.0;
            local_470 = 0.0;
            local_46c = 0.0;
            (**(code **)(*piVar4 + 0x50))(piVar4,&local_474);
            local_468 = 0.0;
            local_464 = 0.0;
            local_460 = 0.0;
            (**(code **)(*piVar4 + 0x44))(piVar4,&local_468);
            local_45c = 0.0;
            local_458 = 0.0;
            local_454 = 0.0;
            (**(code **)(*piVar4 + 0x54))(piVar4,&local_45c);
            local_450 = 0.0;
            local_44c = 0.0;
            local_448 = 0.0;
            (**(code **)(*piVar4 + 0x5c))(piVar4,&local_450);
            local_444 = 0.0;
            local_440 = 0.0;
            local_43c = 0.0;
            (**(code **)(*piVar4 + 0x58))(piVar4,&local_444);
          }
        }
        else if (-1 < iVar14) {
          dVar30 = 0.0;
          anim::AnimationStateMachineInstance::setCurrentState
                    ((AnimationStateMachineInstance *)(this + 0x2a4),*(int *)(iVar15 + 0x70));
          if (this[0x255] != (IObject)0x0) {
            anim::AnimationStateMachineInstance::setCurrentState
                      ((AnimationStateMachineInstance *)(this + 0x2e8),
                       *(int *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x74));
          }
          BFSoldier::setStateBits
                    ((BFSoldier *)this,*(ushort *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x82));
          (**(code **)(*(int *)this + 0x11c))
                    (this,(char)*(undefined4 *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x7c));
          if (piVar4 != (int *)0x0) {
            if (*(uint *)(iVar13 + 0x24) < 2) {
              iVar11 = *(int *)(iVar13 + 0x4c) + iVar25;
              *(float *)(iVar11 + 0x14) = 0.0;
              *(float *)(iVar11 + 0x18) = 0.0;
              *(float *)(iVar11 + 0x1c) = 0.0;
            }
            else {
              iVar14 = *(int *)(iVar13 + 0x4c) + iVar25;
              iVar11 = *(int *)(iVar13 + 0x4c) + (iVar11 + 0xfU & 0xf) * 0x88;
              dVar30 = (double)(*(float *)(iVar14 + 4) - *(float *)(iVar11 + 4));
              if (dVar30 <= 0.0) {
                *(float *)(iVar14 + 0x14) = 0.0;
                *(float *)(iVar14 + 0x18) = 0.0;
                *(float *)(iVar14 + 0x1c) = 0.0;
              }
              else {
                fVar32 = *(float *)(iVar11 + 0xc);
                fVar8 = 1.0 / (float)(dVar30 / 1000.0);
                fVar1 = *(float *)(iVar11 + 0x10);
                *(float *)(iVar14 + 0x14) =
                     (*(float *)(iVar14 + 8) - *(float *)(iVar11 + 8)) * fVar8;
                *(float *)(iVar14 + 0x18) = (*(float *)(iVar14 + 0xc) - fVar32) * fVar8;
                *(float *)(iVar14 + 0x1c) = (*(float *)(iVar14 + 0x10) - fVar1) * fVar8;
              }
            }
            cVar20 = (**(code **)(*piVar4 + 0xe0))(piVar4);
            if (cVar20 != '\0') {
              local_438 = 0.0;
              local_434 = 0.0;
              local_430 = 0.0;
              (**(code **)(*piVar4 + 0x40))(piVar4,&local_438);
            }
            local_42c = 0.0;
            local_428 = 0.0;
            local_424 = 0.0;
            (**(code **)(*piVar4 + 0x50))(piVar4,&local_42c);
            local_420 = 0.0;
            local_41c = 0.0;
            local_418 = 0.0;
            (**(code **)(*piVar4 + 0x44))(piVar4,&local_420);
            local_414 = 0.0;
            local_410 = 0.0;
            local_40c = 0.0;
            (**(code **)(*piVar4 + 0x54))(piVar4,&local_414);
            local_408 = 0.0;
            local_404 = 0.0;
            local_400 = 0.0;
            (**(code **)(*piVar4 + 0x5c))(piVar4,&local_408);
            local_3fc = 0.0;
            local_3f8 = 0.0;
            local_3f4 = 0.0;
            (**(code **)(*piVar4 + 0x58))(piVar4,&local_3fc);
          }
          uStack_7c = *(undefined4 *)(io::networkManager + 0x44);
          dVar28 = (double)*(float *)(*(int *)(iVar13 + 0x4c) + iVar25 + 4);
          dVar29 = (double)(float)(dVar29 - (double)(float)((double)CONCAT44(local_80,uStack_7c) -
                                                           4503599627370496.0));
          if (dVar29 <= dVar28) {
            *(undefined4 *)(iVar13 + 0x50) = *(undefined4 *)(iVar13 + 0x54);
            uVar12 = (ulonglong)*(uint *)(iVar13 + 0x24);
            if (uVar12 < 2) {
              bVar26 = false;
            }
            else {
              uVar5 = *(uint *)(iVar13 + 0x2c);
              if ((double)*(float *)(*(int *)(iVar13 + 0x4c) + uVar5 * 0x88 + 4) <= dVar29) {
                lVar10 = uVar12 - 1;
                iVar11 = 1;
                uVar23 = uVar5;
                if (1 < uVar12) {
                  do {
                    unaff_r24 = *(int *)(iVar13 + 0x2c) + iVar11 & 0xf;
                    if (dVar29 <= (double)*(float *)(*(int *)(iVar13 + 0x4c) + unaff_r24 * 0x88 + 4)
                       ) {
                      bVar26 = true;
                      goto LAB_00066d7c;
                    }
                    iVar11 = iVar11 + 1;
                    lVar10 = lVar10 + -1;
                    uVar23 = unaff_r24;
                  } while (lVar10 != 0);
                }
                bVar26 = false;
                unaff_r24 = uVar23;
              }
              else {
                bVar26 = false;
              }
            }
LAB_00066d7c:
            if (bVar26) {
              *(uint *)(iVar13 + 0x54) = uVar23;
              iVar11 = uVar23 * 0x88;
              iVar15 = *(int *)(iVar13 + 0x4c) + 4;
              iVar14 = unaff_r24 * 0x88;
              dVar30 = (double)(*(float *)(iVar15 + iVar14) - *(float *)(iVar15 + iVar11));
              if ((0.0 < dVar30) && (dVar30 < 500.0)) {
                if (*(int *)(iVar13 + 0x54) != *(int *)(iVar13 + 0x50)) {
                  piVar4 = *(int **)(iVar13 + 0x3c);
                  if (piVar4 == (int *)0x0) {
                    piVar19 = (int *)0x0;
                  }
                  else {
                    piVar19 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
                  }
                  if ((piVar19 == (int *)0x0) || (piVar19[0x14] == 0)) {
                    this_00 = (BaseMatrix4<float> *)(**(code **)(*piVar4 + 0x38))(piVar4);
                  }
                  else {
                    this_00 = (BaseMatrix4<float> *)(**(code **)(*piVar19 + 0x6c))();
                  }
                  iVar15 = *(int *)(iVar13 + 0x4c) + iVar11;
                  pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar15 + 0x58);
                  pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            BaseMatrix4<float>::operator[](this_00,1);
                  pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                               (pBVar17,1);
                  dVar28 = (double)*pfVar18;
                  pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            BaseMatrix4<float>::operator[](this_00,0);
                  pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                               (pBVar17,0);
                  dVar28 = (double)(float)((double)*pfVar18 + dVar28);
                  pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            BaseMatrix4<float>::operator[](this_00,2);
                  pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                               (pBVar17,2);
                  if ((float)((double)*pfVar18 + dVar28) <= 0.0) {
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,0);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,0);
                    dVar28 = (double)*pfVar18;
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,1);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,1);
                    bVar26 = dVar28 < (double)*pfVar18;
                    uVar23 = (uint)bVar26;
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,(uint)bVar26);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,(uint)bVar26);
                    dVar28 = (double)*pfVar18;
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,2);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,2);
                    if (dVar28 < (double)*pfVar18) {
                      uVar23 = 2;
                    }
                    iVar25 = *(int *)(&BaseQuaternion<float>::
                                       fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                                     uVar23 * 4);
                    iVar7 = *(int *)(&BaseQuaternion<float>::
                                      fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                                    iVar25 * 4);
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,iVar7);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,iVar7);
                    dVar28 = (double)*pfVar18;
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,iVar25);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,iVar25);
                    dVar28 = (double)(float)((double)*pfVar18 + dVar28);
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,uVar23);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,uVar23);
                    dVar28 = (double)sqrt((float)((double)*pfVar18 - dVar28) + 1.0);
                    dVar31 = (double)(float)(dVar28 * 0.5);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar16,uVar23);
                    *pfVar18 = (float)dVar31;
                    dVar31 = (double)(float)(0.5 / dVar28);
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,iVar25);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,iVar7);
                    dVar28 = (double)*pfVar18;
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,iVar7);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,iVar25);
                    *(float *)(iVar15 + 100) =
                         (float)(dVar31 * (double)(float)((double)*pfVar18 - dVar28));
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,uVar23);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,iVar25);
                    dVar28 = (double)*pfVar18;
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,iVar25);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,uVar23);
                    dVar28 = (double)(float)(dVar31 * (double)(float)((double)*pfVar18 + dVar28));
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar16,iVar25);
                    *pfVar18 = (float)dVar28;
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,uVar23);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,iVar7);
                    dVar28 = (double)*pfVar18;
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,iVar7);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,uVar23);
                    dVar28 = (double)(float)(dVar31 * (double)(float)((double)*pfVar18 + dVar28));
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar16,iVar7);
                    *pfVar18 = (float)dVar28;
                  }
                  else {
                    dVar28 = (double)sqrt((float)((double)*pfVar18 + dVar28) + 1.0);
                    dVar31 = (double)(float)(0.5 / dVar28);
                    *(float *)(iVar15 + 100) = (float)(dVar28 * 0.5);
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,1);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,2);
                    dVar28 = (double)*pfVar18;
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,2);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,1);
                    dVar28 = (double)(float)(dVar31 * (double)(float)((double)*pfVar18 - dVar28));
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar16,0);
                    *pfVar18 = (float)dVar28;
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,2);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,0);
                    dVar28 = (double)*pfVar18;
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,0);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,2);
                    dVar28 = (double)(float)(dVar31 * (double)(float)((double)*pfVar18 - dVar28));
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar16,1);
                    *pfVar18 = (float)dVar28;
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,0);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,1);
                    dVar28 = (double)*pfVar18;
                    pBVar17 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this_00,1);
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar17,0);
                    dVar28 = (double)(float)(dVar31 * (double)(float)((double)*pfVar18 - dVar28));
                    pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar16,2);
                    *pfVar18 = (float)dVar28;
                  }
                  piVar4 = *(int **)(iVar13 + 0x3c);
                  if (piVar4 == (int *)0x0) {
                    piVar19 = (int *)0x0;
                  }
                  else {
                    piVar19 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
                  }
                  if ((piVar19 == (int *)0x0) || (piVar19[0x14] == 0)) {
                    iVar15 = (**(code **)(*piVar4 + 0x38))(piVar4);
                  }
                  else {
                    iVar15 = (**(code **)(*piVar19 + 0x6c))();
                  }
                  uVar2 = *(undefined4 *)(iVar15 + 0x38);
                  uVar3 = *(undefined4 *)(iVar15 + 0x34);
                  iVar25 = *(int *)(iVar13 + 0x4c) + iVar11;
                  *(undefined4 *)(iVar25 + 0x4c) = *(undefined4 *)(iVar15 + 0x30);
                  *(undefined4 *)(iVar25 + 0x50) = uVar3;
                  *(undefined4 *)(iVar25 + 0x54) = uVar2;
                }
                if (1.0 < dVar30) {
                  dVar30 = (dVar29 - (double)*(float *)(*(int *)(iVar13 + 0x4c) + iVar11 + 4)) /
                           dVar30;
                }
                else {
                  dVar30 = 1.0;
                }
                dVar30 = (double)(float)dVar30;
                local_50c = 1.0;
                local_518 = 0.0;
                local_514 = 0.0;
                local_510 = 0.0;
                local_508 = 0.0;
                iVar25 = *(int *)(iVar13 + 0x4c) + iVar14;
                iVar15 = *(int *)(iVar13 + 0x4c) + iVar11;
                local_504 = 0.0;
                local_500 = 0.0;
                fVar32 = dot<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                                   ((BaseVector3 *)(iVar15 + 0x3c),(BaseVector3 *)(iVar25 + 0x3c));
                fVar32 = *(float *)(iVar15 + 0x48) * *(float *)(iVar25 + 0x48) + fVar32;
                dVar29 = dVar30;
                if (0.0 <= fVar32) {
                  if (1.0 - fVar32 <= 1e-06) {
                    dVar28 = (double)(float)(1.0 - dVar30);
                  }
                  else {
                    dVar31 = (double)acos(fVar32);
                    dVar27 = (double)sin((float)dVar31);
                    dVar29 = (double)sin((float)((double)(float)(1.0 - dVar30) * dVar31));
                    dVar28 = (double)(float)(dVar29 / dVar27);
                    dVar29 = dVar30;
                    dVar30 = (double)sin((float)(dVar30 * dVar31));
                    dVar30 = (double)(float)(dVar30 / dVar27);
                  }
                  local_50c = (float)(dVar28 * (double)*(float *)(iVar15 + 0x48) +
                                     (double)(float)(dVar30 * (double)*(float *)(iVar25 + 0x48)));
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                            (aBStack_330,(float)dVar30);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                            (aBStack_33c,(float)dVar28);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                            (aBStack_348,(BaseVector3 *)aBStack_33c);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_518,
                             (BaseVector3 *)aBStack_348);
                }
                else {
                  if (fVar32 + 1.0 <= 1e-06) {
                    dVar28 = (double)(float)(1.0 - dVar30);
                  }
                  else {
                    dVar31 = (double)acos(-fVar32);
                    dVar27 = (double)sin((float)dVar31);
                    dVar29 = (double)sin((float)((double)(float)(1.0 - dVar30) * dVar31));
                    dVar28 = (double)(float)(dVar29 / dVar27);
                    dVar29 = dVar30;
                    dVar30 = (double)sin((float)(dVar30 * dVar31));
                    dVar30 = (double)(float)(dVar30 / dVar27);
                  }
                  local_50c = (float)(dVar28 * (double)*(float *)(iVar15 + 0x48) -
                                     (double)(float)(dVar30 * (double)*(float *)(iVar25 + 0x48)));
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                            (aBStack_354,(float)-dVar30);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                            (aBStack_360,(float)dVar28);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                            (aBStack_36c,(BaseVector3 *)aBStack_360);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_518,
                             (BaseVector3 *)aBStack_36c);
                }
                pIVar6 = *(IObject **)(iVar13 + 0x3c);
                iVar15 = *(int *)(iVar13 + 0x4c) + iVar11;
                iVar25 = *(int *)(iVar13 + 0x4c) + iVar14;
                local_500 = *(float *)(iVar15 + 0x10) +
                            (float)((double)(*(float *)(iVar25 + 0x10) - *(float *)(iVar15 + 0x10))
                                   * dVar29);
                local_504 = *(float *)(iVar15 + 0xc) +
                            (float)((double)(*(float *)(iVar25 + 0xc) - *(float *)(iVar15 + 0xc)) *
                                   dVar29);
                local_508 = *(float *)(iVar15 + 8) +
                            (float)((double)(*(float *)(iVar25 + 8) - *(float *)(iVar15 + 8)) *
                                   dVar29);
                if (*(int *)(pIVar6 + 0x50) == 0) {
                  local_324 = local_508;
                  local_320 = local_504;
                  local_31c = local_500;
                  Mat4::Mat4(aMStack_1c8);
                  BaseQuaternion<float>::toMat
                            ((BaseQuaternion<float> *)&local_518,(BaseMatrix4 *)aMStack_1c8);
                  pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_1c8,3);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                            (pBVar16,(BaseVector3 *)&local_324);
                  world::setTransformation(pIVar6,aMStack_1c8);
                  *(undefined4 *)(iVar13 + 0x44) = 2;
                }
                iVar15 = *(int *)(iVar13 + 0x4c) + 0x68;
                dVar30 = (double)*(float *)(iVar15 + iVar11);
                *(float *)(this + 0x294) =
                     (float)(dVar29 * (double)(float)((double)*(float *)(iVar15 + iVar14) - dVar30)
                            + dVar30);
                iVar13 = *(int *)(iVar13 + 0x4c) + 0x6c;
                dVar30 = (double)*(float *)(iVar13 + iVar11);
                *(float *)(this + 0x298) =
                     (float)(dVar29 * (double)(float)((double)*(float *)(iVar13 + iVar14) - dVar30)
                            + dVar30);
                goto LAB_00067e24;
              }
            }
          }
          else {
            uStack_84 = *(undefined4 *)(io::networkManager + 0x48);
            dVar29 = dVar29 - dVar28;
            if (dVar29 <= (double)CONCAT44(local_88,uStack_84) - 4503599627370496.0) {
              if (dVar30 == 0.0) {
                dVar30 = (double)(float)((double)CONCAT44(local_80,uStack_84) - 4503599627370496.0);
                uStack_7c = uStack_84;
              }
              pIVar6 = *(IObject **)(iVar13 + 0x3c);
              if (*(int *)(pIVar6 + 0x50) == 0) {
                iVar11 = *(int *)(iVar13 + 0x4c) + iVar25;
                local_51c = (float)(dVar30 / 1000.0);
                local_524 = *(float *)(iVar11 + 0x14) * local_51c;
                local_520 = *(float *)(iVar11 + 0x18) * local_51c;
                local_51c = *(float *)(iVar11 + 0x1c) * local_51c;
                fVar32 = (float)(dVar29 / dVar30);
                local_548 = *(float *)(iVar11 + 8) + local_524 * fVar32;
                local_544 = *(float *)(iVar11 + 0xc) + local_520 * fVar32;
                local_540 = *(float *)(iVar11 + 0x10) + local_51c * fVar32;
                iVar11 = *(int *)(iVar13 + 0x4c);
                local_3f0 = local_524;
                local_3ec = local_520;
                local_3e8 = local_51c;
                local_378 = local_548;
                local_374 = local_544;
                local_370 = local_540;
                Mat4::Mat4(aMStack_208);
                BaseQuaternion<float>::toMat
                          ((BaseQuaternion<float> *)(iVar11 + iVar25 + 0x3c),
                           (BaseMatrix4 *)aMStack_208);
                pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_208,3);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                          (pBVar16,(BaseVector3 *)&local_378);
                world::setTransformation(pIVar6,aMStack_208);
                *(undefined4 *)(iVar13 + 0x44) = 1;
              }
              *(undefined4 *)(this + 0x294) =
                   *(undefined4 *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x68);
              *(undefined4 *)(this + 0x298) =
                   *(undefined4 *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x6c);
              *(undefined4 *)(iVar13 + 0x54) = 0xffffffff;
              goto LAB_00067e24;
            }
          }
          pIVar6 = *(IObject **)(iVar13 + 0x3c);
          if (*(int *)(pIVar6 + 0x50) == 0) {
            iVar11 = *(int *)(iVar13 + 0x4c) + iVar25;
            local_318 = *(undefined4 *)(iVar11 + 8);
            local_314 = *(undefined4 *)(iVar11 + 0xc);
            local_310 = *(undefined4 *)(iVar11 + 0x10);
            Mat4::Mat4(aMStack_188);
            BaseQuaternion<float>::toMat
                      ((BaseQuaternion<float> *)(iVar11 + 0x3c),(BaseMatrix4 *)aMStack_188);
            pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_188,3);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      (pBVar16,(BaseVector3 *)&local_318);
            world::setTransformation(pIVar6,aMStack_188);
            *(undefined4 *)(iVar13 + 0x44) = 0;
          }
          *(undefined4 *)(this + 0x294) = *(undefined4 *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x68);
          *(undefined4 *)(this + 0x298) = *(undefined4 *)(*(int *)(iVar13 + 0x4c) + iVar25 + 0x6c);
          *(undefined4 *)(iVar13 + 0x54) = 0xffffffff;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                    ((allocator *)&local_4fc);
          std::__list_imp<void_const*,std::allocator<void_const*>>::
          init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
                    ((__list_imp<void_const*,std::allocator<void_const*>> *)&local_4fc,
                     *(undefined4 *)(this + 300),this + 0x128);
          if (local_4fc != 0) {
            ActiveKitPart::setCurrentState(*(ActiveKitPart **)(local_4f4 + 8),1);
          }
          local_558 = auStack_4f8;
          local_55c = local_4f4;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                    (auStack_560,&local_4fc,&local_55c,&local_558);
        }
      }
    }
    else {
      dVar30 = 0.0;
      if (piVar4 != (int *)0x0) {
        if (*(uint *)(iVar13 + 0x24) < 2) {
          *(float *)(iVar15 + 0x14) = 0.0;
          *(float *)(iVar15 + 0x18) = 0.0;
          *(float *)(iVar15 + 0x1c) = 0.0;
        }
        else {
          iVar11 = *(int *)(iVar13 + 0x4c) + (iVar11 + 0xfU & 0xf) * 0x88;
          dVar30 = (double)(*(float *)(iVar15 + 4) - *(float *)(iVar11 + 4));
          fVar32 = *(float *)(iVar11 + 0xc);
          fVar1 = *(float *)(iVar11 + 0x10);
          fVar8 = 1.0 / (float)(dVar30 / 1000.0);
          *(float *)(iVar15 + 0x14) = (*(float *)(iVar15 + 8) - *(float *)(iVar11 + 8)) * fVar8;
          *(float *)(iVar15 + 0x18) = (*(float *)(iVar15 + 0xc) - fVar32) * fVar8;
          *(float *)(iVar15 + 0x1c) = (*(float *)(iVar15 + 0x10) - fVar1) * fVar8;
        }
      }
      iVar11 = *(int *)(iVar13 + 0x4c);
      uStack_84 = *(undefined4 *)(io::networkManager + 0x44);
      dVar28 = (double)*(float *)(iVar11 + iVar25 + 4);
      dVar29 = (double)(float)(dVar29 - (double)(float)((double)CONCAT44(local_88,uStack_84) -
                                                       4503599627370496.0));
      if (dVar29 <= dVar28) {
        uVar12 = (ulonglong)*(uint *)(iVar13 + 0x24);
        if (uVar12 < 2) {
          bVar26 = false;
        }
        else {
          uVar5 = *(uint *)(iVar13 + 0x2c);
          if ((double)*(float *)(*(int *)(iVar13 + 0x4c) + uVar5 * 0x88 + 4) <= dVar29) {
            lVar10 = uVar12 - 1;
            iVar14 = 1;
            uVar23 = uVar5;
            if (1 < uVar12) {
              do {
                unaff_r19 = *(int *)(iVar13 + 0x2c) + iVar14 & 0xf;
                if (dVar29 <= (double)*(float *)(iVar11 + unaff_r19 * 0x88 + 4)) {
                  bVar26 = true;
                  goto LAB_000665b0;
                }
                iVar14 = iVar14 + 1;
                lVar10 = lVar10 + -1;
                uVar23 = unaff_r19;
              } while (lVar10 != 0);
            }
            bVar26 = false;
            unaff_r19 = uVar23;
          }
          else {
            bVar26 = false;
          }
        }
LAB_000665b0:
        if (bVar26) {
          dVar28 = (double)*(float *)(iVar11 + 4 + uVar23 * 0x88);
          dVar30 = (double)(float)((double)*(float *)(iVar11 + 4 + unaff_r19 * 0x88) - dVar28);
          if ((0.0 < dVar30) && (dVar30 < 500.0)) {
            if (1.0 < dVar30) {
              dVar30 = (dVar29 - dVar28) / dVar30;
            }
            else {
              dVar30 = 1.0;
            }
            fVar32 = (float)dVar30;
            iVar11 = *(int *)(iVar13 + 0x4c) + uVar23 * 0x88;
            iVar14 = *(int *)(iVar13 + 0x4c) + unaff_r19 * 0x88;
            piVar4 = *(int **)(iVar13 + 0x3c);
            local_528 = *(float *)(iVar11 + 0x10) +
                        (*(float *)(iVar14 + 0x10) - *(float *)(iVar11 + 0x10)) * fVar32;
            local_52c = *(float *)(iVar11 + 0xc) +
                        (*(float *)(iVar14 + 0xc) - *(float *)(iVar11 + 0xc)) * fVar32;
            local_530 = *(float *)(iVar11 + 8) +
                        (*(float *)(iVar14 + 8) - *(float *)(iVar11 + 8)) * fVar32;
            if (piVar4[0x14] == 0) {
              local_498 = local_530;
              local_494 = local_52c;
              local_490 = local_528;
              (**(code **)(*piVar4 + 0x34))(piVar4,&local_498);
            }
            goto LAB_00067e24;
          }
        }
      }
      else {
        uStack_7c = *(undefined4 *)(io::networkManager + 0x48);
        dVar29 = dVar29 - dVar28;
        if (dVar29 <= (double)CONCAT44(local_80,uStack_7c) - 4503599627370496.0) {
          if (dVar30 == 0.0) {
            dVar30 = (double)(float)((double)CONCAT44(local_88,uStack_7c) - 4503599627370496.0);
            uStack_84 = uStack_7c;
          }
          piVar4 = *(int **)(iVar13 + 0x3c);
          if (piVar4[0x14] == 0) {
            iVar11 = iVar11 + iVar25;
            local_534 = (float)(dVar30 / 1000.0);
            local_53c = *(float *)(iVar11 + 0x14) * local_534;
            local_538 = *(float *)(iVar11 + 0x18) * local_534;
            local_534 = *(float *)(iVar11 + 0x1c) * local_534;
            fVar32 = (float)(dVar29 / dVar30);
            local_548 = *(float *)(iVar11 + 8) + local_53c * fVar32;
            local_544 = *(float *)(iVar11 + 0xc) + local_538 * fVar32;
            local_540 = *(float *)(iVar11 + 0x10) + local_534 * fVar32;
            local_4b0 = local_53c;
            local_4ac = local_538;
            local_4a8 = local_534;
            local_4a4 = local_548;
            local_4a0 = local_544;
            local_49c = local_540;
            (**(code **)(*piVar4 + 0x34))(piVar4,&local_4a4);
          }
          goto LAB_00067e24;
        }
      }
      piVar4 = *(int **)(iVar13 + 0x3c);
      if (piVar4[0x14] == 0) {
        iVar11 = iVar11 + iVar25;
        local_48c = *(undefined4 *)(iVar11 + 8);
        local_488 = *(undefined4 *)(iVar11 + 0xc);
        local_484 = *(undefined4 *)(iVar11 + 0x10);
        (**(code **)(*piVar4 + 0x34))(piVar4,&local_48c);
      }
    }
  }
LAB_00067e24:
  FUN_007a4514();
  return;
}



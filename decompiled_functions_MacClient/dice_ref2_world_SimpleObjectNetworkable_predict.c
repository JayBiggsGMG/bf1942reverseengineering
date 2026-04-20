/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectNetworkable::predict
 * Entry: 00078b5c
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectNetworkable::predict(float) */

void dice::ref2::world::SimpleObjectNetworkable::predict(float param_1)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  IObject *pIVar4;
  int iVar5;
  float fVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  char cVar18;
  int iVar10;
  int iVar11;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar12;
  BaseMatrix4<float> *this;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar13;
  float *pfVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  uint unaff_r23;
  ulonglong uVar22;
  uint unaff_r24;
  uint uVar23;
  ulonglong unaff_r25;
  int unaff_r26;
  bool bVar24;
  double dVar25;
  double extraout_f1;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  float fVar30;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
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
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  float local_360;
  float local_35c;
  float local_358;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_354 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_348 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_33c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_330 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_324 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_318 [12];
  float local_30c;
  float local_308;
  float local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2e8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2dc [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2d0 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2c4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2b8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2ac [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2a0 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_294 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_288 [12];
  BaseVector3 aBStack_27c [12];
  BaseVector3 aBStack_270 [12];
  BaseVector3 aBStack_264 [12];
  BaseVector3 aBStack_258 [12];
  float local_24c;
  float local_248;
  float local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  Mat4 aMStack_230 [64];
  Mat4 aMStack_1f0 [64];
  Mat4 aMStack_1b0 [64];
  Mat4 aMStack_170 [64];
  Mat4 aMStack_130 [64];
  Mat4 aMStack_f0 [64];
  Mat4 aMStack_b0 [64];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_4c;
  
  iVar9 = FUN_007a44c8((double)param_1);
  uStack_4c = (undefined4)unaff_r25;
  local_70 = 0x43300000;
  local_68 = 0x43300000;
  piVar3 = *(int **)(*(int *)(iVar9 + 0x3c) + 0x60);
  iVar16 = *(int *)(iVar9 + 0x28);
  if (*(char *)(iVar9 + 0x1d) == '\0') {
    dVar27 = extraout_f1;
    cVar18 = (**(code **)(*piVar3 + 0xe0))(piVar3);
    if (cVar18 != '\0') {
      if ((*(char *)(*(int *)(iVar9 + 0x54) + iVar16 * 0x90 + 0x8c) == '\0') &&
         (*(char *)(iVar9 + 0x40) == '\0')) {
        (**(code **)(*piVar3 + 0xd4))(piVar3);
      }
      else {
        (**(code **)(*piVar3 + 0xd8))(piVar3,0xffffffffffffffff);
      }
      (**(code **)(*piVar3 + 0x2c))(piVar3);
    }
    iVar10 = (**(code **)(**(int **)(iVar9 + 8) + 0x20))();
    if ((iVar10 == 1) &&
       (iVar11 = io::NetworkManager::getGlobalPredictionMode(io::networkManager), iVar11 == 2)) {
      iVar10 = 2;
    }
    if (iVar10 == 2) {
      uStack_64 = *(undefined4 *)(io::networkManager + 0x44);
      uVar17 = FUN_007a4420((double)(float)(dVar27 - (double)(float)((double)CONCAT44(local_68,
                                                  uStack_64) - 4503599627370496.0)));
      cVar18 = (**(code **)(*piVar3 + 0xe0))(piVar3);
      if (cVar18 != '\0') {
        local_3c0 = 0.0;
        local_3bc = 0.0;
        local_3b8 = 0.0;
        (**(code **)(*piVar3 + 0x50))(piVar3,&local_3c0);
        local_3b4 = 0.0;
        local_3b0 = 0.0;
        local_3ac = 0.0;
        (**(code **)(*piVar3 + 0x44))(piVar3,&local_3b4);
        local_3a8 = 0.0;
        local_3a4 = 0.0;
        local_3a0 = 0.0;
        (**(code **)(*piVar3 + 0x54))(piVar3,&local_3a8);
        local_39c = 0.0;
        local_398 = 0.0;
        local_394 = 0.0;
        (**(code **)(*piVar3 + 0x5c))(piVar3,&local_39c);
        local_390 = 0.0;
        local_38c = 0.0;
        local_388 = 0.0;
        (**(code **)(*piVar3 + 0x58))(piVar3,&local_390);
      }
      iVar16 = iVar16 * 0x90;
      iVar10 = *(int *)(iVar9 + 0x54);
      iVar11 = iVar10 + iVar16;
      if ((float)((double)CONCAT44(local_70,uVar17) - 4503599627370496.0) <= *(float *)(iVar11 + 4))
      {
        uVar19 = (ulonglong)*(uint *)(iVar9 + 0x24);
        if (uVar19 < 4) {
          bVar24 = false;
        }
        else {
          uVar21 = (ulonglong)*(uint *)(iVar9 + 0x2c);
          if (*(float *)(*(int *)(iVar9 + 0x54) + *(uint *)(iVar9 + 0x2c) * 0x90 + 4) <=
              (float)((double)CONCAT44(local_70,uVar17) - 4503599627370496.0)) {
            lVar7 = uVar19 - 1;
            bVar24 = false;
            lVar20 = 1;
            uVar22 = uVar21;
            unaff_r25 = uVar21;
            if (1 < uVar19) {
              do {
                uVar22 = (ulonglong)*(uint *)(iVar9 + 0x2c) + lVar20 & 0xf;
                if ((float)((double)CONCAT44(local_68,uVar17) - 4503599627370496.0) <=
                    *(float *)(iVar10 + (int)uVar22 * 0x90 + 4)) {
                  bVar24 = true;
                  uStack_64 = uVar17;
                  break;
                }
                lVar20 = lVar20 + 1;
                lVar7 = lVar7 + -1;
                unaff_r25 = uVar22;
                uStack_64 = uVar17;
              } while (lVar7 != 0);
            }
            unaff_r23 = (uint)uVar22;
            if (((bVar24) && (uVar22 != *(uint *)(iVar9 + 0x28))) && (unaff_r25 != uVar21)) {
              unaff_r26 = 0xf;
              if (-1 < (longlong)(unaff_r25 - 1)) {
                unaff_r26 = (int)unaff_r25 + -1;
              }
              unaff_r24 = unaff_r23 + 1 & 0xf;
              bVar24 = true;
            }
            else {
              bVar24 = false;
            }
          }
          else {
            bVar24 = false;
          }
        }
        uStack_6c = uVar17;
        if (bVar24) {
          iVar16 = (int)unaff_r25 * 0x90;
          iVar11 = unaff_r23 * 0x90;
          fVar30 = *(float *)(iVar10 + 4 + iVar16);
          local_46c = 1.0;
          dVar28 = (double)(((float)((double)CONCAT44(local_70,uVar17) - 4503599627370496.0) -
                            fVar30) / (*(float *)(iVar10 + 4 + iVar11) - fVar30));
          local_478 = 0.0;
          local_474 = 0.0;
          local_470 = 0.0;
          iVar8 = *(int *)(iVar9 + 0x54) + iVar11;
          iVar10 = *(int *)(iVar9 + 0x54) + iVar16;
          fVar30 = dot<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                             ((BaseVector3 *)(iVar10 + 0x14),(BaseVector3 *)(iVar8 + 0x14));
          fVar30 = *(float *)(iVar10 + 0x20) * *(float *)(iVar8 + 0x20) + fVar30;
          dVar27 = dVar28;
          if (0.0 <= fVar30) {
            if (1.0 - fVar30 <= 1e-06) {
              dVar25 = (double)(float)(1.0 - dVar28);
            }
            else {
              dVar29 = (double)acos(fVar30);
              dVar26 = (double)sin((float)dVar29);
              dVar27 = (double)sin((float)((double)(float)(1.0 - dVar28) * dVar29));
              dVar25 = (double)(float)(dVar27 / dVar26);
              dVar27 = dVar28;
              dVar28 = (double)sin((float)(dVar28 * dVar29));
              dVar28 = (double)(float)(dVar28 / dVar26);
            }
            local_46c = (float)(dVar25 * (double)*(float *)(iVar10 + 0x20) +
                               (double)(float)(dVar28 * (double)*(float *)(iVar8 + 0x20)));
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                      (aBStack_2ac,(float)dVar28);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                      (aBStack_2b8,(float)dVar25);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                      (aBStack_2c4,(BaseVector3 *)aBStack_2b8);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_478,
                       (BaseVector3 *)aBStack_2c4);
          }
          else {
            if (fVar30 + 1.0 <= 1e-06) {
              dVar25 = (double)(float)(1.0 - dVar28);
            }
            else {
              dVar29 = (double)acos(-fVar30);
              dVar26 = (double)sin((float)dVar29);
              dVar27 = (double)sin((float)((double)(float)(1.0 - dVar28) * dVar29));
              dVar25 = (double)(float)(dVar27 / dVar26);
              dVar27 = dVar28;
              dVar28 = (double)sin((float)(dVar28 * dVar29));
              dVar28 = (double)(float)(dVar28 / dVar26);
            }
            local_46c = (float)(dVar25 * (double)*(float *)(iVar10 + 0x20) -
                               (double)(float)(dVar28 * (double)*(float *)(iVar8 + 0x20)));
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                      (aBStack_2d0,(float)-dVar28);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                      (aBStack_2dc,(float)dVar25);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                      (aBStack_2e8,(BaseVector3 *)aBStack_2dc);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_478,
                       (BaseVector3 *)aBStack_2e8);
          }
          iVar10 = *(int *)(iVar9 + 0x54);
          dVar25 = (double)(float)(dVar27 * dVar27);
          iVar8 = iVar10 + unaff_r26 * 0x90;
          iVar16 = iVar10 + iVar16;
          dVar29 = (double)(float)(dVar25 * dVar27);
          local_468 = *(float *)(iVar16 + 8) - *(float *)(iVar8 + 8);
          iVar5 = iVar10 + unaff_r24 * 0x90;
          local_464 = *(float *)(iVar16 + 0xc) - *(float *)(iVar8 + 0xc);
          local_460 = *(float *)(iVar16 + 0x10) - *(float *)(iVar8 + 0x10);
          dVar26 = (double)(float)(dVar25 * 3.0);
          iVar10 = iVar10 + iVar11;
          dVar28 = (double)(float)(dVar29 * 2.0);
          local_45c = *(float *)(iVar5 + 8) - *(float *)(iVar10 + 8);
          local_458 = *(float *)(iVar5 + 0xc) - *(float *)(iVar10 + 0xc);
          local_454 = *(float *)(iVar5 + 0x10) - *(float *)(iVar10 + 0x10);
          local_450 = 0.0;
          local_44c = 0.0;
          local_448 = 0.0;
          local_384 = local_468;
          local_380 = local_464;
          local_37c = local_460;
          local_378 = local_45c;
          local_374 = local_458;
          local_370 = local_454;
          ref2::operator*((float)(dVar29 - dVar25),aBStack_258);
          ref2::operator*((float)(dVar27 + -(double)(float)(dVar25 * 2.0 - dVar29)),aBStack_264);
          ref2::operator*((float)(-dVar28 + dVar26),aBStack_270);
          ref2::operator*((float)(dVar28 - dVar26) + 1.0,aBStack_27c);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+(aBStack_288,aBStack_27c);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                    (aBStack_294,(BaseVector3 *)aBStack_288);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                    (aBStack_2a0,(BaseVector3 *)aBStack_294);
          Vec3::operator=((Vec3 *)&local_450,(BaseVector3 *)aBStack_2a0);
          local_24c = local_450;
          local_248 = local_44c;
          local_244 = local_448;
          pIVar4 = *(IObject **)(iVar9 + 0x3c);
          Mat4::Mat4(aMStack_f0);
          BaseQuaternion<float>::toMat
                    ((BaseQuaternion<float> *)&local_478,(BaseMatrix4 *)aMStack_f0);
          pBVar12 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_f0,3);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                    (pBVar12,(BaseVector3 *)&local_24c);
          world::setTransformation(pIVar4,aMStack_f0);
          goto LAB_0007a144;
        }
      }
      else {
        uStack_6c = *(undefined4 *)(io::networkManager + 0x48);
        fVar30 = (float)((double)CONCAT44(local_68,uVar17) - 4503599627370496.0) -
                 *(float *)(iVar11 + 4);
        uStack_64 = uVar17;
        if (fVar30 <= (float)((double)CONCAT44(local_70,uStack_6c) - 4503599627370496.0)) {
          fVar30 = fVar30 / (float)((double)CONCAT44(local_68,uStack_6c) - 4503599627370496.0);
          local_2ec = *(float *)(iVar11 + 0x10) + *(float *)(iVar11 + 0x48) * fVar30;
          local_2f0 = *(float *)(iVar11 + 0xc) + *(float *)(iVar11 + 0x44) * fVar30;
          local_2f4 = *(float *)(iVar11 + 8) + *(float *)(iVar11 + 0x40) * fVar30;
          pIVar4 = *(IObject **)(iVar9 + 0x3c);
          uStack_64 = uStack_6c;
          Mat4::Mat4(aMStack_130);
          BaseQuaternion<float>::toMat
                    ((BaseQuaternion<float> *)(iVar11 + 0x14),(BaseMatrix4 *)aMStack_130);
          pBVar12 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_130,3);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                    (pBVar12,(BaseVector3 *)&local_2f4);
          world::setTransformation(pIVar4,aMStack_130);
          goto LAB_0007a144;
        }
      }
      iVar10 = iVar10 + iVar16;
      local_240 = *(undefined4 *)(iVar10 + 8);
      local_23c = *(undefined4 *)(iVar10 + 0xc);
      local_238 = *(undefined4 *)(iVar10 + 0x10);
      iVar10 = *(int *)(iVar9 + 0x54);
      pIVar4 = *(IObject **)(iVar9 + 0x3c);
      Mat4::Mat4(aMStack_b0);
      BaseQuaternion<float>::toMat
                ((BaseQuaternion<float> *)(iVar10 + iVar16 + 0x14),(BaseMatrix4 *)aMStack_b0);
      pBVar12 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_b0,3);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                (pBVar12,(BaseVector3 *)&local_240);
      world::setTransformation(pIVar4,aMStack_b0);
    }
    else if (iVar10 < 2) {
      if (iVar10 == 0) {
        iVar16 = *(int *)(iVar9 + 0x54) + iVar16 * 0x90;
        local_36c = *(undefined4 *)(iVar16 + 8);
        local_368 = *(undefined4 *)(iVar16 + 0xc);
        local_364 = *(undefined4 *)(iVar16 + 0x10);
        pIVar4 = *(IObject **)(iVar9 + 0x3c);
        Mat4::Mat4(aMStack_230);
        BaseQuaternion<float>::toMat
                  ((BaseQuaternion<float> *)(iVar16 + 0x14),(BaseMatrix4 *)aMStack_230);
        pBVar12 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_230,3);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                  (pBVar12,(BaseVector3 *)&local_36c);
        world::setTransformation(pIVar4,aMStack_230);
        cVar18 = (**(code **)(*piVar3 + 0xe0))(piVar3);
        if (cVar18 != '\0') {
          local_444 = 0.0;
          local_440 = 0.0;
          local_43c = 0.0;
          (**(code **)(*piVar3 + 0x50))(piVar3,&local_444);
          local_438 = 0.0;
          local_434 = 0.0;
          local_430 = 0.0;
          (**(code **)(*piVar3 + 0x44))(piVar3,&local_438);
          local_42c = 0.0;
          local_428 = 0.0;
          local_424 = 0.0;
          (**(code **)(*piVar3 + 0x54))(piVar3,&local_42c);
          local_420 = 0.0;
          local_41c = 0.0;
          local_418 = 0.0;
          (**(code **)(*piVar3 + 0x5c))(piVar3,&local_420);
          local_414 = 0.0;
          local_410 = 0.0;
          local_40c = 0.0;
          (**(code **)(*piVar3 + 0x58))(piVar3,&local_414);
        }
      }
      else if (-1 < iVar10) {
        uStack_6c = *(undefined4 *)(io::networkManager + 0x44);
        dVar28 = 0.0;
        dVar27 = (double)(float)(dVar27 - (double)(float)((double)CONCAT44(local_70,uStack_6c) -
                                                         4503599627370496.0));
        *(double *)(iVar9 + 0x4c) = dVar27;
        cVar18 = (**(code **)(*piVar3 + 0xe0))(piVar3);
        if (cVar18 != '\0') {
          if (*(uint *)(iVar9 + 0x24) < 2) {
            iVar10 = *(int *)(iVar9 + 0x54) + iVar16 * 0x90;
            *(float *)(iVar10 + 0x40) = 0.0;
            *(float *)(iVar10 + 0x44) = 0.0;
            *(float *)(iVar10 + 0x48) = 0.0;
            (**(code **)(*piVar3 + 0x40))(piVar3,*(int *)(iVar9 + 0x54) + iVar16 * 0x90 + 0x40);
          }
          else {
            iVar10 = *(int *)(iVar9 + 0x54);
            iVar11 = (iVar16 + 0xfU & 0xf) * 0x90;
            iVar8 = iVar16 * 0x90;
            dVar28 = (double)(*(float *)(iVar10 + 4 + iVar8) - *(float *)(iVar10 + 4 + iVar11));
            if (dVar28 <= 0.0) {
              iVar10 = iVar10 + iVar8;
              *(float *)(iVar10 + 0x40) = 0.0;
              *(float *)(iVar10 + 0x44) = 0.0;
              *(float *)(iVar10 + 0x48) = 0.0;
            }
            else {
              iVar11 = iVar10 + iVar11;
              iVar10 = iVar10 + iVar8;
              fVar6 = 1.0 / (float)(dVar28 / 1000.0);
              fVar30 = *(float *)(iVar11 + 0xc);
              fVar1 = *(float *)(iVar11 + 0x10);
              *(float *)(iVar10 + 0x40) = (*(float *)(iVar10 + 8) - *(float *)(iVar11 + 8)) * fVar6;
              *(float *)(iVar10 + 0x44) = (*(float *)(iVar10 + 0xc) - fVar30) * fVar6;
              *(float *)(iVar10 + 0x48) = (*(float *)(iVar10 + 0x10) - fVar1) * fVar6;
            }
            (**(code **)(*piVar3 + 0x40))(piVar3,*(int *)(iVar9 + 0x54) + iVar8 + 0x40);
          }
          local_408 = 0.0;
          local_404 = 0.0;
          local_400 = 0.0;
          (**(code **)(*piVar3 + 0x50))(piVar3,&local_408);
          local_3fc = 0.0;
          local_3f8 = 0.0;
          local_3f4 = 0.0;
          (**(code **)(*piVar3 + 0x44))(piVar3,&local_3fc);
          local_3f0 = 0.0;
          local_3ec = 0.0;
          local_3e8 = 0.0;
          (**(code **)(*piVar3 + 0x54))(piVar3,&local_3f0);
          local_3e4 = 0.0;
          local_3e0 = 0.0;
          local_3dc = 0.0;
          (**(code **)(*piVar3 + 0x5c))(piVar3,&local_3e4);
          local_3d8 = 0.0;
          local_3d4 = 0.0;
          local_3d0 = 0.0;
          (**(code **)(*piVar3 + 0x58))(piVar3,&local_3d8);
        }
        cVar18 = (**(code **)(*piVar3 + 0xe0))(piVar3);
        if (cVar18 != '\0') {
          iVar16 = iVar16 * 0x90;
          dVar25 = (double)*(float *)(*(int *)(iVar9 + 0x54) + iVar16 + 4);
          if (dVar27 <= dVar25) {
            *(undefined4 *)(iVar9 + 0x58) = *(undefined4 *)(iVar9 + 0x5c);
            uVar19 = (ulonglong)*(uint *)(iVar9 + 0x24);
            if (uVar19 < 2) {
              bVar24 = false;
            }
            else {
              uVar23 = *(uint *)(iVar9 + 0x2c);
              if ((double)*(float *)(*(int *)(iVar9 + 0x54) + uVar23 * 0x90 + 4) <= dVar27) {
                lVar7 = uVar19 - 1;
                iVar10 = 1;
                unaff_r23 = uVar23;
                if (1 < uVar19) {
                  do {
                    unaff_r24 = *(int *)(iVar9 + 0x2c) + iVar10 & 0xf;
                    if (dVar27 <= (double)*(float *)(*(int *)(iVar9 + 0x54) + unaff_r24 * 0x90 + 4))
                    {
                      bVar24 = true;
                      goto LAB_0007924c;
                    }
                    iVar10 = iVar10 + 1;
                    lVar7 = lVar7 + -1;
                    unaff_r23 = unaff_r24;
                  } while (lVar7 != 0);
                }
                bVar24 = false;
                unaff_r24 = unaff_r23;
              }
              else {
                bVar24 = false;
              }
            }
LAB_0007924c:
            if (bVar24) {
              *(uint *)(iVar9 + 0x5c) = unaff_r23;
              iVar10 = unaff_r23 * 0x90;
              iVar8 = *(int *)(iVar9 + 0x54) + 4;
              iVar11 = unaff_r24 * 0x90;
              dVar28 = (double)(*(float *)(iVar8 + iVar11) - *(float *)(iVar8 + iVar10));
              if ((0.0 < dVar28) && (dVar28 < 500.0)) {
                if (*(int *)(iVar9 + 0x5c) != *(int *)(iVar9 + 0x58)) {
                  piVar3 = *(int **)(iVar9 + 0x3c);
                  if (piVar3 == (int *)0x0) {
                    piVar15 = (int *)0x0;
                  }
                  else {
                    piVar15 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
                  }
                  if ((piVar15 == (int *)0x0) || (piVar15[0x14] == 0)) {
                    this = (BaseMatrix4<float> *)(**(code **)(*piVar3 + 0x38))(piVar3);
                  }
                  else {
                    this = (BaseMatrix4<float> *)(**(code **)(*piVar15 + 0x6c))();
                  }
                  iVar16 = *(int *)(iVar9 + 0x54) + iVar10;
                  pBVar12 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar16 + 0x30);
                  pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            BaseMatrix4<float>::operator[](this,1);
                  pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                               (pBVar13,1);
                  dVar25 = (double)*pfVar14;
                  pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            BaseMatrix4<float>::operator[](this,0);
                  pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                               (pBVar13,0);
                  dVar25 = (double)(float)((double)*pfVar14 + dVar25);
                  pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            BaseMatrix4<float>::operator[](this,2);
                  pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                               (pBVar13,2);
                  if ((float)((double)*pfVar14 + dVar25) <= 0.0) {
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,0);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,0);
                    dVar25 = (double)*pfVar14;
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,1);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,1);
                    bVar24 = dVar25 < (double)*pfVar14;
                    uVar23 = (uint)bVar24;
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,(uint)bVar24);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,(uint)bVar24);
                    dVar25 = (double)*pfVar14;
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,2);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,2);
                    if (dVar25 < (double)*pfVar14) {
                      uVar23 = 2;
                    }
                    iVar8 = *(int *)(&BaseQuaternion<float>::
                                      fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt +
                                    uVar23 * 4);
                    iVar5 = *(int *)(&BaseQuaternion<float>::
                                      fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt + iVar8 * 4
                                    );
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,iVar5);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,iVar5);
                    dVar25 = (double)*pfVar14;
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,iVar8);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,iVar8);
                    dVar25 = (double)(float)((double)*pfVar14 + dVar25);
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,uVar23);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,uVar23);
                    dVar25 = (double)sqrt((float)((double)*pfVar14 - dVar25) + 1.0);
                    dVar29 = (double)(float)(dVar25 * 0.5);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar12,uVar23);
                    *pfVar14 = (float)dVar29;
                    dVar29 = (double)(float)(0.5 / dVar25);
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,iVar8);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,iVar5);
                    dVar25 = (double)*pfVar14;
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,iVar5);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,iVar8);
                    *(float *)(iVar16 + 0x3c) =
                         (float)(dVar29 * (double)(float)((double)*pfVar14 - dVar25));
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,uVar23);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,iVar8);
                    dVar25 = (double)*pfVar14;
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,iVar8);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,uVar23);
                    dVar25 = (double)(float)(dVar29 * (double)(float)((double)*pfVar14 + dVar25));
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar12,iVar8);
                    *pfVar14 = (float)dVar25;
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,uVar23);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,iVar5);
                    dVar25 = (double)*pfVar14;
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,iVar5);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,uVar23);
                    dVar25 = (double)(float)(dVar29 * (double)(float)((double)*pfVar14 + dVar25));
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar12,iVar5);
                    *pfVar14 = (float)dVar25;
                  }
                  else {
                    dVar25 = (double)sqrt((float)((double)*pfVar14 + dVar25) + 1.0);
                    dVar29 = (double)(float)(0.5 / dVar25);
                    *(float *)(iVar16 + 0x3c) = (float)(dVar25 * 0.5);
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,1);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,2);
                    dVar25 = (double)*pfVar14;
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,2);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,1);
                    dVar25 = (double)(float)(dVar29 * (double)(float)((double)*pfVar14 - dVar25));
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar12,0);
                    *pfVar14 = (float)dVar25;
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,2);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,0);
                    dVar25 = (double)*pfVar14;
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,0);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,2);
                    dVar25 = (double)(float)(dVar29 * (double)(float)((double)*pfVar14 - dVar25));
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar12,1);
                    *pfVar14 = (float)dVar25;
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,0);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,1);
                    dVar25 = (double)*pfVar14;
                    pBVar13 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              BaseMatrix4<float>::operator[](this,1);
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar13,0);
                    dVar25 = (double)(float)(dVar29 * (double)(float)((double)*pfVar14 - dVar25));
                    pfVar14 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[](pBVar12,2);
                    *pfVar14 = (float)dVar25;
                  }
                  piVar3 = *(int **)(iVar9 + 0x3c);
                  if (piVar3 == (int *)0x0) {
                    piVar15 = (int *)0x0;
                  }
                  else {
                    piVar15 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
                  }
                  if ((piVar15 == (int *)0x0) || (piVar15[0x14] == 0)) {
                    iVar16 = (**(code **)(*piVar3 + 0x38))(piVar3);
                  }
                  else {
                    iVar16 = (**(code **)(*piVar15 + 0x6c))();
                  }
                  uVar17 = *(undefined4 *)(iVar16 + 0x38);
                  uVar2 = *(undefined4 *)(iVar16 + 0x34);
                  iVar8 = *(int *)(iVar9 + 0x54) + iVar10;
                  *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar16 + 0x30);
                  *(undefined4 *)(iVar8 + 0x28) = uVar2;
                  *(undefined4 *)(iVar8 + 0x2c) = uVar17;
                }
                if (1.0 < dVar28) {
                  dVar28 = (dVar27 - (double)*(float *)(*(int *)(iVar9 + 0x54) + iVar10 + 4)) /
                           dVar28;
                }
                else {
                  dVar28 = 1.0;
                }
                dVar28 = (double)(float)dVar28;
                local_48c = 1.0;
                local_498 = 0.0;
                local_494 = 0.0;
                local_490 = 0.0;
                local_488 = 0.0;
                iVar8 = *(int *)(iVar9 + 0x54) + iVar11;
                iVar16 = *(int *)(iVar9 + 0x54) + iVar10;
                local_484 = 0.0;
                local_480 = 0.0;
                fVar30 = dot<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                                   ((BaseVector3 *)(iVar16 + 0x14),(BaseVector3 *)(iVar8 + 0x14));
                fVar30 = *(float *)(iVar16 + 0x20) * *(float *)(iVar8 + 0x20) + fVar30;
                dVar27 = dVar28;
                if (0.0 <= fVar30) {
                  if (1.0 - fVar30 <= 1e-06) {
                    dVar25 = (double)(float)(1.0 - dVar28);
                  }
                  else {
                    dVar29 = (double)acos(fVar30);
                    dVar26 = (double)sin((float)dVar29);
                    dVar27 = (double)sin((float)((double)(float)(1.0 - dVar28) * dVar29));
                    dVar25 = (double)(float)(dVar27 / dVar26);
                    dVar27 = dVar28;
                    dVar28 = (double)sin((float)(dVar28 * dVar29));
                    dVar28 = (double)(float)(dVar28 / dVar26);
                  }
                  local_48c = (float)(dVar25 * (double)*(float *)(iVar16 + 0x20) +
                                     (double)(float)(dVar28 * (double)*(float *)(iVar8 + 0x20)));
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                            (aBStack_318,(float)dVar28);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                            (aBStack_324,(float)dVar25);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                            (aBStack_330,(BaseVector3 *)aBStack_324);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_498,
                             (BaseVector3 *)aBStack_330);
                }
                else {
                  if (fVar30 + 1.0 <= 1e-06) {
                    dVar25 = (double)(float)(1.0 - dVar28);
                  }
                  else {
                    dVar29 = (double)acos(-fVar30);
                    dVar26 = (double)sin((float)dVar29);
                    dVar27 = (double)sin((float)((double)(float)(1.0 - dVar28) * dVar29));
                    dVar25 = (double)(float)(dVar27 / dVar26);
                    dVar27 = dVar28;
                    dVar28 = (double)sin((float)(dVar28 * dVar29));
                    dVar28 = (double)(float)(dVar28 / dVar26);
                  }
                  local_48c = (float)(dVar25 * (double)*(float *)(iVar16 + 0x20) -
                                     (double)(float)(dVar28 * (double)*(float *)(iVar8 + 0x20)));
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                            (aBStack_33c,(float)-dVar28);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                            (aBStack_348,(float)dVar25);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                            (aBStack_354,(BaseVector3 *)aBStack_348);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_498,
                             (BaseVector3 *)aBStack_354);
                }
                iVar10 = *(int *)(iVar9 + 0x54) + iVar10;
                iVar11 = *(int *)(iVar9 + 0x54) + iVar11;
                local_480 = *(float *)(iVar10 + 0x10) +
                            (float)((double)(*(float *)(iVar11 + 0x10) - *(float *)(iVar10 + 0x10))
                                   * dVar27);
                local_484 = *(float *)(iVar10 + 0xc) +
                            (float)((double)(*(float *)(iVar11 + 0xc) - *(float *)(iVar10 + 0xc)) *
                                   dVar27);
                local_488 = *(float *)(iVar10 + 8) +
                            (float)((double)(*(float *)(iVar11 + 8) - *(float *)(iVar10 + 8)) *
                                   dVar27);
                pIVar4 = *(IObject **)(iVar9 + 0x3c);
                local_30c = local_488;
                local_308 = local_484;
                local_304 = local_480;
                Mat4::Mat4(aMStack_1b0);
                BaseQuaternion<float>::toMat
                          ((BaseQuaternion<float> *)&local_498,(BaseMatrix4 *)aMStack_1b0);
                pBVar12 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_1b0,3);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                          (pBVar12,(BaseVector3 *)&local_30c);
                world::setTransformation(pIVar4,aMStack_1b0);
                *(undefined4 *)(iVar9 + 0x44) = 2;
                goto LAB_0007a144;
              }
            }
          }
          else {
            dVar27 = dVar27 - dVar25;
            uStack_64 = *(undefined4 *)(io::networkManager + 0x48);
            if (dVar27 <= (double)CONCAT44(local_68,uStack_64) - 4503599627370496.0) {
              if (dVar28 == 0.0) {
                dVar28 = (double)(float)((double)CONCAT44(local_70,uStack_64) - 4503599627370496.0);
                uStack_6c = uStack_64;
              }
              iVar10 = *(int *)(iVar9 + 0x54) + iVar16;
              local_3c4 = (float)(dVar28 / 1000.0);
              local_3cc = *(float *)(iVar10 + 0x40) * local_3c4;
              local_3c8 = *(float *)(iVar10 + 0x44) * local_3c4;
              local_3c4 = *(float *)(iVar10 + 0x48) * local_3c4;
              fVar30 = (float)(dVar27 / dVar28);
              local_360 = *(float *)(iVar10 + 8) + local_3cc * fVar30;
              local_35c = *(float *)(iVar10 + 0xc) + local_3c8 * fVar30;
              local_358 = *(float *)(iVar10 + 0x10) + local_3c4 * fVar30;
              iVar10 = *(int *)(iVar9 + 0x54);
              pIVar4 = *(IObject **)(iVar9 + 0x3c);
              Mat4::Mat4(aMStack_1f0);
              BaseQuaternion<float>::toMat
                        ((BaseQuaternion<float> *)(iVar10 + iVar16 + 0x14),
                         (BaseMatrix4 *)aMStack_1f0);
              pBVar12 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_1f0,3);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                        (pBVar12,(BaseVector3 *)&local_360);
              world::setTransformation(pIVar4,aMStack_1f0);
              *(undefined4 *)(iVar9 + 0x5c) = 0xffffffff;
              *(undefined4 *)(iVar9 + 0x44) = 1;
              goto LAB_0007a144;
            }
          }
          iVar16 = *(int *)(iVar9 + 0x54) + iVar16;
          local_300 = *(undefined4 *)(iVar16 + 8);
          local_2fc = *(undefined4 *)(iVar16 + 0xc);
          local_2f8 = *(undefined4 *)(iVar16 + 0x10);
          pIVar4 = *(IObject **)(iVar9 + 0x3c);
          Mat4::Mat4(aMStack_170);
          BaseQuaternion<float>::toMat
                    ((BaseQuaternion<float> *)(iVar16 + 0x14),(BaseMatrix4 *)aMStack_170);
          pBVar12 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_170,3);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                    (pBVar12,(BaseVector3 *)&local_300);
          world::setTransformation(pIVar4,aMStack_170);
          *(undefined4 *)(iVar9 + 0x5c) = 0xffffffff;
          *(undefined4 *)(iVar9 + 0x44) = 0;
        }
      }
    }
  }
LAB_0007a144:
  FUN_007a4514();
  return;
}



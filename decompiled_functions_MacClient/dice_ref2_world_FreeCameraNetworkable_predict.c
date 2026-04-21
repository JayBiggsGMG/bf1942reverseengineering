/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCameraNetworkable::predict
 * Entry: 0006c960
 * Naming: semantic
 */


/* dice::ref2::world::FreeCameraNetworkable::predict(float) */

void dice::ref2::world::FreeCameraNetworkable::predict(float param_1)

{
  float fVar1;
  IObject *pIVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  int iVar7;
  longlong lVar6;
  int iVar8;
  int iVar9;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar10;
  int iVar12;
  ulonglong uVar11;
  int iVar13;
  uint unaff_r29;
  uint unaff_r30;
  uint uVar14;
  double extraout_f1;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_1a8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_19c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_190 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_184 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_178 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_16c [12];
  float local_160;
  float local_15c;
  float local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  Mat4 aMStack_108 [64];
  Mat4 aMStack_c8 [64];
  Mat4 aMStack_88 [64];
  undefined4 local_48;
  undefined4 uStack_44;
  
  iVar8 = FUN_007a44cc((double)param_1);
  iVar5 = *(int *)(iVar8 + 0x28);
  if (*(char *)(iVar8 + 0x1d) == '\0') {
    dVar17 = extraout_f1;
    (**(code **)(**(int **)(iVar8 + 8) + 0x20))();
    uStack_44 = *(undefined4 *)(io::networkManager + 0x44);
    local_48 = 0x43300000;
    dVar18 = 0.0;
    dVar17 = (double)(float)(dVar17 - (double)(float)((double)CONCAT44(0x43300000,uStack_44) -
                                                     4503599627370496.0));
    if (*(uint *)(iVar8 + 0x24) < 2) {
      iVar12 = *(int *)(iVar8 + 0x4c) + iVar5 * 0x38;
      *(float *)(iVar12 + 0x14) = 0.0;
      *(float *)(iVar12 + 0x18) = 0.0;
      *(float *)(iVar12 + 0x1c) = 0.0;
    }
    else {
      iVar12 = *(int *)(iVar8 + 0x4c);
      iVar7 = (iVar5 + 0xfU & 0xf) * 0x38;
      iVar13 = iVar12 + iVar7;
      iVar9 = iVar12 + iVar5 * 0x38;
      dVar18 = (double)(*(float *)(iVar12 + iVar5 * 0x38) - *(float *)(iVar12 + iVar7));
      if (dVar18 <= 0.0) {
        *(float *)(iVar9 + 0x14) = 0.0;
        *(float *)(iVar9 + 0x18) = 0.0;
        *(float *)(iVar9 + 0x1c) = 0.0;
      }
      else {
        fVar20 = *(float *)(iVar13 + 0xc);
        fVar3 = 1.0 / (float)(dVar18 / 1000.0);
        fVar1 = *(float *)(iVar13 + 0x10);
        *(float *)(iVar9 + 0x14) = (*(float *)(iVar9 + 8) - *(float *)(iVar13 + 8)) * fVar3;
        *(float *)(iVar9 + 0x18) = (*(float *)(iVar9 + 0xc) - fVar20) * fVar3;
        *(float *)(iVar9 + 0x1c) = (*(float *)(iVar9 + 0x10) - fVar1) * fVar3;
      }
    }
    iVar5 = iVar5 * 0x38;
    iVar12 = *(int *)(iVar8 + 0x4c);
    if (dVar17 <= (double)*(float *)(iVar12 + iVar5)) {
      uVar11 = (ulonglong)*(uint *)(iVar8 + 0x24);
      if (uVar11 < 2) {
        bVar4 = false;
        uVar14 = unaff_r30;
      }
      else {
        uVar14 = *(uint *)(iVar8 + 0x2c);
        if ((double)*(float *)(*(int *)(iVar8 + 0x4c) + uVar14 * 0x38) <= dVar17) {
          lVar6 = uVar11 - 1;
          iVar7 = 1;
          unaff_r29 = uVar14;
          if (1 < uVar11) {
            do {
              unaff_r29 = *(int *)(iVar8 + 0x2c) + iVar7 & 0xf;
              if (dVar17 <= (double)*(float *)(iVar12 + unaff_r29 * 0x38)) {
                bVar4 = true;
                goto LAB_0006cd14;
              }
              iVar7 = iVar7 + 1;
              lVar6 = lVar6 + -1;
              uVar14 = unaff_r29;
            } while (lVar6 != 0);
          }
          bVar4 = false;
          uVar14 = unaff_r29;
        }
        else {
          bVar4 = false;
          uVar14 = unaff_r30;
        }
      }
LAB_0006cd14:
      if (bVar4) {
        iVar7 = uVar14 * 0x38;
        iVar9 = unaff_r29 * 0x38;
        dVar18 = (double)(float)((double)*(float *)(iVar12 + iVar9) -
                                (double)*(float *)(iVar12 + iVar7));
        if ((0.0 < dVar18) && (dVar18 < 500.0)) {
          if (1.0 < dVar18) {
            dVar18 = (dVar17 - (double)*(float *)(iVar12 + iVar7)) / dVar18;
          }
          else {
            dVar18 = 1.0;
          }
          dVar18 = (double)(float)dVar18;
          local_1dc = 1.0;
          local_1e8 = 0.0;
          local_1e4 = 0.0;
          local_1e0 = 0.0;
          local_1d8 = 0.0;
          iVar5 = *(int *)(iVar8 + 0x4c) + iVar9;
          iVar12 = *(int *)(iVar8 + 0x4c) + iVar7;
          local_1d4 = 0.0;
          local_1d0 = 0.0;
          fVar20 = dot<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                             ((BaseVector3 *)(iVar12 + 0x20),(BaseVector3 *)(iVar5 + 0x20));
          fVar20 = *(float *)(iVar12 + 0x2c) * *(float *)(iVar5 + 0x2c) + fVar20;
          dVar17 = dVar18;
          if (0.0 <= fVar20) {
            if (1.0 - fVar20 <= 1e-06) {
              dVar19 = (double)(float)(1.0 - dVar18);
            }
            else {
              dVar15 = (double)acos(fVar20);
              dVar16 = (double)sin((float)dVar15);
              dVar17 = (double)sin((float)((double)(float)(1.0 - dVar18) * dVar15));
              dVar19 = (double)(float)(dVar17 / dVar16);
              dVar17 = dVar18;
              dVar18 = (double)sin((float)(dVar18 * dVar15));
              dVar18 = (double)(float)(dVar18 / dVar16);
            }
            local_1dc = (float)(dVar19 * (double)*(float *)(iVar12 + 0x2c) +
                               (double)(float)(dVar18 * (double)*(float *)(iVar5 + 0x2c)));
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                      (aBStack_16c,(float)dVar18);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                      (aBStack_178,(float)dVar19);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                      (aBStack_184,(BaseVector3 *)aBStack_178);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_1e8,
                       (BaseVector3 *)aBStack_184);
          }
          else {
            if (fVar20 + 1.0 <= 1e-06) {
              dVar19 = (double)(float)(1.0 - dVar18);
            }
            else {
              dVar15 = (double)acos(-fVar20);
              dVar16 = (double)sin((float)dVar15);
              dVar17 = (double)sin((float)((double)(float)(1.0 - dVar18) * dVar15));
              dVar19 = (double)(float)(dVar17 / dVar16);
              dVar17 = dVar18;
              dVar18 = (double)sin((float)(dVar18 * dVar15));
              dVar18 = (double)(float)(dVar18 / dVar16);
            }
            local_1dc = (float)(dVar19 * (double)*(float *)(iVar12 + 0x2c) -
                               (double)(float)(dVar18 * (double)*(float *)(iVar5 + 0x2c)));
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                      (aBStack_190,(float)-dVar18);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                      (aBStack_19c,(float)dVar19);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                      (aBStack_1a8,(BaseVector3 *)aBStack_19c);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_1e8,
                       (BaseVector3 *)aBStack_1a8);
          }
          iVar7 = *(int *)(iVar8 + 0x4c) + iVar7;
          iVar9 = *(int *)(iVar8 + 0x4c) + iVar9;
          local_1d0 = *(float *)(iVar7 + 0x10) +
                      (float)((double)(*(float *)(iVar9 + 0x10) - *(float *)(iVar7 + 0x10)) * dVar17
                             );
          local_1d4 = *(float *)(iVar7 + 0xc) +
                      (float)((double)(*(float *)(iVar9 + 0xc) - *(float *)(iVar7 + 0xc)) * dVar17);
          local_1d8 = *(float *)(iVar7 + 8) +
                      (float)((double)(*(float *)(iVar9 + 8) - *(float *)(iVar7 + 8)) * dVar17);
          pIVar2 = *(IObject **)(iVar8 + 0x3c);
          local_160 = local_1d8;
          local_15c = local_1d4;
          local_158 = local_1d0;
          Mat4::Mat4(aMStack_c8);
          BaseQuaternion<float>::toMat
                    ((BaseQuaternion<float> *)&local_1e8,(BaseMatrix4 *)aMStack_c8);
          pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_c8,3);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                    (pBVar10,(BaseVector3 *)&local_160);
          world::setTransformation(pIVar2,aMStack_c8);
          goto LAB_0006d048;
        }
      }
    }
    else {
      uStack_44 = *(undefined4 *)(io::networkManager + 0x48);
      dVar17 = dVar17 - (double)*(float *)(iVar12 + iVar5);
      if (dVar17 <= (double)CONCAT44(0x43300000,uStack_44) - 4503599627370496.0) {
        if (dVar18 == 0.0) {
          dVar18 = (double)(float)((double)CONCAT44(0x43300000,uStack_44) - 4503599627370496.0);
        }
        local_48 = 0x43300000;
        iVar12 = iVar12 + iVar5;
        local_1c4 = (float)(dVar18 / 1000.0);
        local_1cc = *(float *)(iVar12 + 0x14) * local_1c4;
        local_1c8 = *(float *)(iVar12 + 0x18) * local_1c4;
        local_1c4 = *(float *)(iVar12 + 0x1c) * local_1c4;
        fVar20 = (float)(dVar17 / dVar18);
        local_1b4 = *(float *)(iVar12 + 8) + local_1cc * fVar20;
        local_1b0 = *(float *)(iVar12 + 0xc) + local_1c8 * fVar20;
        local_1ac = *(float *)(iVar12 + 0x10) + local_1c4 * fVar20;
        iVar12 = *(int *)(iVar8 + 0x4c);
        pIVar2 = *(IObject **)(iVar8 + 0x3c);
        Mat4::Mat4(aMStack_108);
        BaseQuaternion<float>::toMat
                  ((BaseQuaternion<float> *)(iVar12 + iVar5 + 0x20),(BaseMatrix4 *)aMStack_108);
        pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_108,3);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                  (pBVar10,(BaseVector3 *)&local_1b4);
        world::setTransformation(pIVar2,aMStack_108);
        goto LAB_0006d048;
      }
    }
    local_48 = 0x43300000;
    iVar12 = iVar12 + iVar5;
    local_154 = *(undefined4 *)(iVar12 + 8);
    local_150 = *(undefined4 *)(iVar12 + 0xc);
    local_14c = *(undefined4 *)(iVar12 + 0x10);
    iVar12 = *(int *)(iVar8 + 0x4c);
    pIVar2 = *(IObject **)(iVar8 + 0x3c);
    Mat4::Mat4(aMStack_88);
    BaseQuaternion<float>::toMat
              ((BaseQuaternion<float> *)(iVar12 + iVar5 + 0x20),(BaseMatrix4 *)aMStack_88);
    pBVar10 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
              BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_88,3);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
              (pBVar10,(BaseVector3 *)&local_154);
    world::setTransformation(pIVar2,aMStack_88);
  }
LAB_0006d048:
  FUN_007a4518();
  return;
}



/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ProjectileNetworkable::predict
 * Entry: 00074638
 * Naming: semantic
 */


/* dice::ref2::world::ProjectileNetworkable::predict(float) */

void dice::ref2::world::ProjectileNetworkable::predict(float param_1)

{
  float fVar1;
  int *piVar2;
  IObject *pIVar3;
  float fVar4;
  bool bVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar9;
  char cVar10;
  int iVar12;
  ulonglong uVar11;
  int iVar13;
  int iVar14;
  int iVar15;
  uint unaff_r28;
  uint unaff_r29;
  uint uVar16;
  int iVar17;
  double extraout_f1;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  float fVar23;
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
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_1b4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_1a8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_19c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_190 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_184 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_178 [12];
  float local_16c;
  float local_168;
  float local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  Mat4 aMStack_150 [64];
  Mat4 aMStack_110 [64];
  Mat4 aMStack_d0 [64];
  Mat4 aMStack_90 [64];
  undefined4 local_50;
  undefined4 uStack_4c;
  
  iVar7 = FUN_007a44cc((double)param_1);
  iVar15 = *(int *)(iVar7 + 0x28);
  piVar2 = *(int **)(*(int *)(iVar7 + 0x3c) + 0x60);
  if ((*(char *)(*(int *)(iVar7 + 0x3c) + 0x115) == '\0') && (*(char *)(iVar7 + 0x1d) == '\0')) {
    dVar21 = extraout_f1;
    iVar8 = (**(code **)(**(int **)(iVar7 + 8) + 0x20))();
    if (iVar8 == 1) {
      local_50 = 0x43300000;
      uStack_4c = *(undefined4 *)(io::networkManager + 0x44);
      dVar22 = 0.0;
      dVar21 = (double)(float)(dVar21 - (double)(float)((double)CONCAT44(0x43300000,uStack_4c) -
                                                       4503599627370496.0));
      cVar10 = (**(code **)(*piVar2 + 0xe0))(piVar2);
      if (cVar10 != '\0') {
        if (*(uint *)(iVar7 + 0x24) < 2) {
          iVar8 = *(int *)(iVar7 + 0x4c) + iVar15 * 0x48;
          *(float *)(iVar8 + 0x30) = 0.0;
          *(float *)(iVar8 + 0x34) = 0.0;
          *(float *)(iVar8 + 0x38) = 0.0;
          (**(code **)(*piVar2 + 0x40))(piVar2,*(int *)(iVar7 + 0x4c) + iVar15 * 0x48 + 0x30);
        }
        else {
          iVar8 = *(int *)(iVar7 + 0x4c);
          iVar17 = (iVar15 + 0xfU & 0xf) * 0x48;
          iVar12 = iVar15 * 0x48;
          iVar14 = iVar8 + iVar17;
          iVar13 = iVar8 + iVar12;
          dVar22 = (double)(*(float *)(iVar8 + iVar12) - *(float *)(iVar8 + iVar17));
          if (dVar22 <= 0.0) {
            *(float *)(iVar13 + 0x30) = 0.0;
            *(float *)(iVar13 + 0x34) = 0.0;
            *(float *)(iVar13 + 0x38) = 0.0;
          }
          else {
            fVar23 = *(float *)(iVar14 + 8);
            fVar4 = 1.0 / (float)(dVar22 / 1000.0);
            fVar1 = *(float *)(iVar14 + 0xc);
            *(float *)(iVar13 + 0x30) = (*(float *)(iVar13 + 4) - *(float *)(iVar14 + 4)) * fVar4;
            *(float *)(iVar13 + 0x34) = (*(float *)(iVar13 + 8) - fVar23) * fVar4;
            *(float *)(iVar13 + 0x38) = (*(float *)(iVar13 + 0xc) - fVar1) * fVar4;
          }
          (**(code **)(*piVar2 + 0x40))(piVar2,*(int *)(iVar7 + 0x4c) + iVar12 + 0x30);
        }
        local_214 = 0.0;
        local_210 = 0.0;
        local_20c = 0.0;
        (**(code **)(*piVar2 + 0x50))(piVar2,&local_214);
        local_208 = 0.0;
        local_204 = 0.0;
        local_200 = 0.0;
        (**(code **)(*piVar2 + 0x44))(piVar2,&local_208);
        local_1fc = 0.0;
        local_1f8 = 0.0;
        local_1f4 = 0.0;
        (**(code **)(*piVar2 + 0x54))(piVar2,&local_1fc);
        local_1f0 = 0.0;
        local_1ec = 0.0;
        local_1e8 = 0.0;
        (**(code **)(*piVar2 + 0x5c))(piVar2,&local_1f0);
        local_1e4 = 0.0;
        local_1e0 = 0.0;
        local_1dc = 0.0;
        (**(code **)(*piVar2 + 0x58))(piVar2,&local_1e4);
      }
      iVar15 = iVar15 * 0x48;
      iVar8 = *(int *)(iVar7 + 0x4c);
      if (dVar21 <= (double)*(float *)(iVar8 + iVar15)) {
        if (dVar22 < 500.0) {
          uVar11 = (ulonglong)*(uint *)(iVar7 + 0x24);
          if (uVar11 < 2) {
            bVar5 = false;
            uVar16 = unaff_r29;
          }
          else {
            uVar16 = *(uint *)(iVar7 + 0x2c);
            if ((double)*(float *)(*(int *)(iVar7 + 0x4c) + uVar16 * 0x48) <= dVar21) {
              lVar6 = uVar11 - 1;
              iVar17 = 1;
              unaff_r28 = uVar16;
              if (1 < uVar11) {
                do {
                  unaff_r28 = *(int *)(iVar7 + 0x2c) + iVar17 & 0xf;
                  if (dVar21 <= (double)*(float *)(iVar8 + unaff_r28 * 0x48)) {
                    bVar5 = true;
                    goto LAB_00074c64;
                  }
                  iVar17 = iVar17 + 1;
                  lVar6 = lVar6 + -1;
                  uVar16 = unaff_r28;
                } while (lVar6 != 0);
              }
              bVar5 = false;
              uVar16 = unaff_r28;
            }
            else {
              bVar5 = false;
              uVar16 = unaff_r29;
            }
          }
LAB_00074c64:
          if (bVar5) {
            iVar17 = uVar16 * 0x48;
            iVar13 = unaff_r28 * 0x48;
            dVar22 = (double)(float)((double)*(float *)(iVar8 + iVar13) -
                                    (double)*(float *)(iVar8 + iVar17));
            if ((0.0 < dVar22) && (dVar22 < 500.0)) {
              if (1.0 < dVar22) {
                dVar22 = (dVar21 - (double)*(float *)(iVar8 + iVar17)) / dVar22;
              }
              else {
                dVar22 = 1.0;
              }
              dVar22 = (double)(float)dVar22;
              local_26c = 1.0;
              local_278 = 0.0;
              local_274 = 0.0;
              local_270 = 0.0;
              local_268 = 0.0;
              iVar15 = *(int *)(iVar7 + 0x4c) + iVar13;
              iVar8 = *(int *)(iVar7 + 0x4c) + iVar17;
              local_264 = 0.0;
              local_260 = 0.0;
              fVar23 = dot<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                                 ((BaseVector3 *)(iVar8 + 0x10),(BaseVector3 *)(iVar15 + 0x10));
              fVar23 = *(float *)(iVar8 + 0x1c) * *(float *)(iVar15 + 0x1c) + fVar23;
              dVar21 = dVar22;
              if (0.0 <= fVar23) {
                if (1.0 - fVar23 <= 1e-06) {
                  dVar20 = (double)(float)(1.0 - dVar22);
                }
                else {
                  dVar18 = (double)acos(fVar23);
                  dVar19 = (double)sin((float)dVar18);
                  dVar21 = (double)sin((float)((double)(float)(1.0 - dVar22) * dVar18));
                  dVar20 = (double)(float)(dVar21 / dVar19);
                  dVar21 = dVar22;
                  dVar22 = (double)sin((float)(dVar22 * dVar18));
                  dVar22 = (double)(float)(dVar22 / dVar19);
                }
                local_26c = (float)(dVar20 * (double)*(float *)(iVar8 + 0x1c) +
                                   (double)(float)(dVar22 * (double)*(float *)(iVar15 + 0x1c)));
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                          (aBStack_178,(float)dVar22);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                          (aBStack_184,(float)dVar20);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                          (aBStack_190,(BaseVector3 *)aBStack_184);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_278,
                           (BaseVector3 *)aBStack_190);
              }
              else {
                if (fVar23 + 1.0 <= 1e-06) {
                  dVar20 = (double)(float)(1.0 - dVar22);
                }
                else {
                  dVar18 = (double)acos(-fVar23);
                  dVar19 = (double)sin((float)dVar18);
                  dVar21 = (double)sin((float)((double)(float)(1.0 - dVar22) * dVar18));
                  dVar20 = (double)(float)(dVar21 / dVar19);
                  dVar21 = dVar22;
                  dVar22 = (double)sin((float)(dVar22 * dVar18));
                  dVar22 = (double)(float)(dVar22 / dVar19);
                }
                local_26c = (float)(dVar20 * (double)*(float *)(iVar8 + 0x1c) -
                                   (double)(float)(dVar22 * (double)*(float *)(iVar15 + 0x1c)));
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                          (aBStack_19c,(float)-dVar22);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                          (aBStack_1a8,(float)dVar20);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                          (aBStack_1b4,(BaseVector3 *)aBStack_1a8);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_278,
                           (BaseVector3 *)aBStack_1b4);
              }
              iVar17 = *(int *)(iVar7 + 0x4c) + iVar17;
              iVar13 = *(int *)(iVar7 + 0x4c) + iVar13;
              local_260 = *(float *)(iVar17 + 0xc) +
                          (float)((double)(*(float *)(iVar13 + 0xc) - *(float *)(iVar17 + 0xc)) *
                                 dVar21);
              local_264 = *(float *)(iVar17 + 8) +
                          (float)((double)(*(float *)(iVar13 + 8) - *(float *)(iVar17 + 8)) * dVar21
                                 );
              local_268 = *(float *)(iVar17 + 4) +
                          (float)((double)(*(float *)(iVar13 + 4) - *(float *)(iVar17 + 4)) * dVar21
                                 );
              pIVar3 = *(IObject **)(iVar7 + 0x3c);
              local_16c = local_268;
              local_168 = local_264;
              local_164 = local_260;
              Mat4::Mat4(aMStack_d0);
              BaseQuaternion<float>::toMat
                        ((BaseQuaternion<float> *)&local_278,(BaseMatrix4 *)aMStack_d0);
              pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                       BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_d0,3);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                        (pBVar9,(BaseVector3 *)&local_16c);
              world::setTransformation(pIVar3,aMStack_d0);
              goto LAB_00074f98;
            }
          }
        }
      }
      else {
        local_50 = 0x43300000;
        uStack_4c = *(undefined4 *)(io::networkManager + 0x48);
        dVar21 = dVar21 - (double)*(float *)(iVar8 + iVar15);
        if (dVar21 <= (double)CONCAT44(0x43300000,uStack_4c) - 4503599627370496.0) {
          if (dVar22 == 0.0) {
            dVar22 = (double)(float)((double)CONCAT44(0x43300000,uStack_4c) - 4503599627370496.0);
          }
          local_50 = 0x43300000;
          iVar8 = iVar8 + iVar15;
          local_1d0 = (float)(dVar22 / 1000.0);
          local_1d8 = *(float *)(iVar8 + 0x30) * local_1d0;
          local_1d4 = *(float *)(iVar8 + 0x34) * local_1d0;
          local_1d0 = *(float *)(iVar8 + 0x38) * local_1d0;
          fVar23 = (float)(dVar21 / dVar22);
          local_1c0 = *(float *)(iVar8 + 4) + local_1d8 * fVar23;
          local_1bc = *(float *)(iVar8 + 8) + local_1d4 * fVar23;
          local_1b8 = *(float *)(iVar8 + 0xc) + local_1d0 * fVar23;
          iVar8 = *(int *)(iVar7 + 0x4c);
          pIVar3 = *(IObject **)(iVar7 + 0x3c);
          Mat4::Mat4(aMStack_110);
          BaseQuaternion<float>::toMat
                    ((BaseQuaternion<float> *)(iVar8 + iVar15 + 0x10),(BaseMatrix4 *)aMStack_110);
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_110,3);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                    (pBVar9,(BaseVector3 *)&local_1c0);
          world::setTransformation(pIVar3,aMStack_110);
          goto LAB_00074f98;
        }
      }
      iVar8 = iVar8 + iVar15;
      local_160 = *(undefined4 *)(iVar8 + 4);
      local_15c = *(undefined4 *)(iVar8 + 8);
      local_158 = *(undefined4 *)(iVar8 + 0xc);
      iVar8 = *(int *)(iVar7 + 0x4c);
      pIVar3 = *(IObject **)(iVar7 + 0x3c);
      Mat4::Mat4(aMStack_90);
      BaseQuaternion<float>::toMat
                ((BaseQuaternion<float> *)(iVar8 + iVar15 + 0x10),(BaseMatrix4 *)aMStack_90);
      pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_90,3);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                (pBVar9,(BaseVector3 *)&local_160);
      world::setTransformation(pIVar3,aMStack_90);
    }
    else if ((iVar8 < 1) && (-1 < iVar8)) {
      iVar15 = *(int *)(iVar7 + 0x4c) + iVar15 * 0x48;
      local_1cc = *(undefined4 *)(iVar15 + 4);
      local_1c8 = *(undefined4 *)(iVar15 + 8);
      local_1c4 = *(undefined4 *)(iVar15 + 0xc);
      pIVar3 = *(IObject **)(iVar7 + 0x3c);
      Mat4::Mat4(aMStack_150);
      BaseQuaternion<float>::toMat
                ((BaseQuaternion<float> *)(iVar15 + 0x10),(BaseMatrix4 *)aMStack_150);
      pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)aMStack_150,3);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                (pBVar9,(BaseVector3 *)&local_1cc);
      world::setTransformation(pIVar3,aMStack_150);
      if (piVar2 != (int *)0x0) {
        local_25c = 0.0;
        local_258 = 0.0;
        local_254 = 0.0;
        (**(code **)(*piVar2 + 0x40))(piVar2,&local_25c);
        local_250 = 0.0;
        local_24c = 0.0;
        local_248 = 0.0;
        (**(code **)(*piVar2 + 0x50))(piVar2,&local_250);
        local_244 = 0.0;
        local_240 = 0.0;
        local_23c = 0.0;
        (**(code **)(*piVar2 + 0x44))(piVar2,&local_244);
        local_238 = 0.0;
        local_234 = 0.0;
        local_230 = 0.0;
        (**(code **)(*piVar2 + 0x54))(piVar2,&local_238);
        local_22c = 0.0;
        local_228 = 0.0;
        local_224 = 0.0;
        (**(code **)(*piVar2 + 0x5c))(piVar2,&local_22c);
        local_220 = 0.0;
        local_21c = 0.0;
        local_218 = 0.0;
        (**(code **)(*piVar2 + 0x58))(piVar2,&local_220);
      }
    }
  }
LAB_00074f98:
  FUN_007a4518();
  return;
}



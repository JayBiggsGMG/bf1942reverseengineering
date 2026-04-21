/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::draw
 * Entry: 0031e410
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::draw(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void dice::ref2::geom::ParticleSystem::draw(IRenderView *param_1,IRenderContext *param_2)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  Mat4 *pMVar17;
  float *pfVar18;
  uint uVar19;
  longlong lVar20;
  int *piVar21;
  int iVar22;
  double dVar23;
  double dVar24;
  undefined8 uVar25;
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
  float local_148;
  float fStack_144;
  Vec3 aVStack_118 [12];
  Vec3 aVStack_10c [12];
  Vec3 aVStack_100 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_f4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_e8 [16];
  undefined4 local_d8;
  uint uStack_d4;
  undefined4 local_d0;
  uint uStack_cc;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  
  lVar20 = (longlong)(int)param_2;
  iVar15 = FUN_007a44a4(param_1);
  local_d8 = 0x43300000;
  local_d0 = 0x43300000;
  if (mEnable != '\0') {
    iVar16 = (**(code **)(*rend::renderer + 0x150))();
    if (DAT_009c6f50 != iVar16) {
      m_numRenderedParticles = 0;
      DAT_009c6f50 = (**(code **)(*rend::renderer + 0x150))();
    }
    piVar21 = (int *)lVar20;
    dVar23 = (double)(**(code **)(*piVar21 + 0x18))(lVar20);
    if ((double)*(float *)(iVar15 + 0xa4) != dVar23) {
      dVar24 = (double)(**(code **)(*piVar21 + 0x18))(lVar20);
      dVar23 = 1000.0;
      dVar26 = (double)((float)dVar24 * 0.5);
      *(float *)(iVar15 + 0xa4) = (float)dVar24;
      if ((dVar26 <= 1000.0) && (dVar23 = dVar26, dVar26 < -1000.0)) {
        dVar23 = -1000.0;
      }
      dVar23 = (double)_cos(dVar23);
      dVar26 = (double)(float)dVar23;
      dVar23 = 1000.0;
      dVar24 = (double)(*(float *)(iVar15 + 0xa4) * 0.5);
      if ((dVar24 <= 1000.0) && (dVar23 = dVar24, dVar24 < -1000.0)) {
        dVar23 = -1000.0;
      }
      dVar23 = (double)_tan(dVar23);
      dVar28 = (double)(float)dVar23;
      dVar23 = 1000.0;
      dVar24 = (double)(*(float *)(iVar15 + 0xa4) * 0.5);
      if ((dVar24 <= 1000.0) && (dVar23 = dVar24, dVar24 < -1000.0)) {
        dVar23 = -1000.0;
      }
      dVar23 = (double)_sin(dVar23);
      dVar23 = (double)_sqrt((double)(float)(dVar26 * (double)((float)(1.0 / dVar28) / (float)dVar23
                                                              )));
      *(float *)(iVar15 + 0xa8) = (float)dVar23 * 0.9424779;
    }
    pMVar17 = (Mat4 *)(**(code **)(*piVar21 + 0x60))(lVar20);
    uVar25 = (**(code **)(*piVar21 + 0x34))(lVar20);
    iVar16 = (**(code **)(*piVar21 + 0x5c))(lVar20);
    fVar6 = *(float *)(iVar16 + 0x30);
    fVar7 = *(float *)(iVar16 + 0x34);
    dVar33 = 1.0;
    dVar36 = 4503599627370496.0;
    dVar34 = 1.5707963;
    fVar8 = *(float *)(iVar16 + 0x38);
    dVar35 = 0.01745329238474369;
    dVar31 = 255.0;
    dVar32 = 250000.0;
    dVar23 = 0.0;
    dVar24 = 100.0;
    dVar26 = 4503601774854144.0;
    dVar28 = 8.0;
    for (iVar16 = *(int *)(iVar15 + 0x80); iVar16 != iVar15 + 0x7c; iVar16 = *(int *)(iVar16 + 4)) {
      iVar9 = *(int *)(iVar16 + 8);
      *(undefined4 *)(iVar9 + 0x40) = *(undefined4 *)(iVar9 + 0x24);
      *(undefined4 *)(iVar9 + 0x44) = *(undefined4 *)(iVar9 + 0x28);
      *(undefined4 *)(iVar9 + 0x48) = *(undefined4 *)(iVar9 + 0x2c);
      fVar11 = *(float *)(iVar9 + 0x28) - fVar7;
      fVar12 = *(float *)(iVar9 + 0x24) - fVar6;
      fVar13 = *(float *)(iVar9 + 0x2c) - fVar8;
      fVar3 = *(float *)(pMVar17 + 0x28) * fVar13 +
              *(float *)(pMVar17 + 8) * fVar12 + *(float *)(pMVar17 + 0x18) * fVar11;
      *(float *)(iVar9 + 0x3c) = fVar3;
      if (dVar23 < (double)fVar3) {
        iVar14 = *(int *)(iVar15 + 8);
        dVar30 = dVar24 * (double)((float)(*(double *)(iVar15 + 0x88) - *(double *)(iVar9 + 0xc)) /
                                  (float)(*(double *)(iVar9 + 0x14) - *(double *)(iVar9 + 0xc)));
        fVar3 = (float)dVar30;
        uVar1 = (uint)dVar30;
        local_c8 = (longlong)(int)uVar1;
        uStack_d4 = uVar1 ^ 0x80000000;
        iVar22 = iVar14 + uVar1 * 4;
        dVar30 = (double)(fVar3 - (float)((double)(CONCAT44(local_d8,uVar1) ^ 0x80000000) - dVar26))
        ;
        fVar4 = (float)(dVar33 - dVar30);
        fVar10 = *(float *)(iVar9 + 0x98) *
                 (fVar4 * *(float *)(segment_command_00001054.segname + iVar22 + 8) +
                 (float)(dVar30 * (double)*(float *)(segment_command_00001054.segname + iVar22 + 0xc
                                                    )));
        if (dVar28 < (double)fVar10) {
          fVar5 = *(float *)(iVar9 + 0x94);
          local_148 = fVar4 * *(float *)(iVar22 + 0xb6c) +
                      (float)(dVar30 * (double)*(float *)(iVar22 + 0xb70)) + fVar5;
          fStack_144 = fVar4 * *(float *)(iVar22 + 0xd14) +
                       (float)(dVar30 * (double)*(float *)(iVar22 + 0xd18)) + fVar5;
          fVar5 = fVar4 * *(float *)(iVar22 + 0xebc) +
                  (float)(dVar30 * (double)*(float *)(iVar22 + 0xec0)) + fVar5;
          if (section_000013b0.segname[iVar14 + 0x18] != '\0') {
            dVar27 = dVar24 * (double)*(float *)(iVar9 + 0x90);
            uVar2 = (uint)dVar27;
            dVar30 = (double)(fVar3 - (float)((double)(CONCAT44(local_d8,uVar1) ^ 0x80000000) -
                                             dVar26));
            uStack_cc = uVar2 ^ 0x80000000;
            iVar14 = iVar14 + uVar2 * 4;
            dVar27 = (double)((float)dVar27 -
                             (float)((double)(CONCAT44(local_d0,uVar2) ^ 0x80000000) - dVar26));
            fVar3 = (float)(dVar33 - dVar27);
            fVar5 = fVar3 * *(float *)(iVar14 + 0xebc) +
                    (float)(dVar27 * (double)*(float *)(iVar14 + 0xec0));
            fStack_144 = fVar3 * *(float *)(iVar14 + 0xd14) +
                         (float)(dVar27 * (double)*(float *)(iVar14 + 0xd18));
            local_148 = fVar3 * *(float *)(iVar14 + 0xb6c) +
                        (float)(dVar27 * (double)*(float *)(iVar14 + 0xb70));
          }
          if (dVar31 < (double)local_148) {
            local_148 = (float)dVar31;
          }
          if (dVar31 < (double)fStack_144) {
            fStack_144 = (float)dVar31;
          }
          if (dVar31 < (double)fVar5) {
            fVar5 = (float)dVar31;
          }
          if (dVar31 < (double)fVar10) {
            fVar10 = (float)dVar31;
          }
          local_c0 = (longlong)(int)fVar5;
          local_b0 = (longlong)(int)fStack_144;
          local_c8 = (longlong)(int)fVar10;
          local_b8 = (longlong)(int)local_148;
          dVar27 = (double)(float)((double)(fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11) /
                                  dVar32);
          *(uint *)(iVar9 + 0x5c) =
               (int)fVar10 & 0xffU | ((int)fVar5 & 0xffU) << 8 |
               (int)local_148 << 0x18 | ((int)fStack_144 & 0xffU) << 0x10;
          if (dVar33 < dVar27) {
            dVar27 = dVar33;
          }
          (**(code **)(*rend::renderer + 400))(dVar27);
          if (*(char *)(*(int *)(iVar15 + 8) + 0x5f5) == '\0') {
            if (*(char *)(iVar9 + 0x80) == '\0') {
              iVar14 = *(int *)(iVar15 + 8) + uVar1 * 4;
              *(float *)(iVar9 + 0x58) =
                   *(float *)(iVar9 + 0x58) +
                   (float)(dVar35 * (double)(*(float *)(iVar9 + 0x7c) * *(float *)(iVar15 + 0x90) *
                                            ((float)(dVar33 - dVar30) * *(float *)(iVar14 + 0x81c) +
                                            (float)(dVar30 * (double)*(float *)(iVar14 + 0x820)))));
            }
            else {
              Vec3::Vec3(aVStack_118);
              Vec3::Vec3(aVStack_10c);
              Vec3::Vec3(aVStack_100);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                        (aBStack_f4,(BaseVector3 *)(iVar9 + 0x40));
              Vec3::operator=(aVStack_118,(BaseVector3 *)aBStack_f4);
              rotateXY(pMVar17,aVStack_118,aVStack_10c);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                        (aBStack_e8,(BaseVector3 *)(iVar9 + 0x4c));
              Vec3::operator=(aVStack_118,(BaseVector3 *)aBStack_e8);
              rotateXY(pMVar17,aVStack_118,aVStack_100);
              pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            aVStack_100,0);
              dVar27 = (double)*pfVar18;
              pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            aVStack_10c,0);
              dVar27 = (double)(float)((double)*pfVar18 - dVar27);
              pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            aVStack_100,1);
              dVar29 = (double)*pfVar18;
              pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            aVStack_10c,1);
              dVar29 = (double)(float)((double)*pfVar18 - dVar29);
              Vec3::operator=((Vec3 *)(iVar9 + 0x4c),(Vec3 *)(iVar9 + 0x40));
              dVar27 = (double)atan2((float)dVar29,(float)dVar27);
              *(float *)(iVar9 + 0x58) = (float)(dVar27 - dVar34);
            }
            if (*(char *)(*(int *)(iVar15 + 8) + 0x5af) != '\0') {
              if (*(char *)(*(int *)(iVar15 + 8) + 0x5f4) == '\0') {
                *(undefined4 *)(*(int *)(iVar9 + 0x74) + 8) = 0;
              }
              else {
                *(int *)(*(int *)(iVar9 + 0x74) + 8) = iVar15 + 0xac;
              }
            }
            iVar14 = *(int *)(iVar15 + 8);
            if (*(char *)(iVar14 + 0x584) != '\0') {
              if (*(char *)(iVar14 + 0x585) != '\0') {
                uStack_cc = *(undefined4 *)(iVar14 + 0x588);
                dVar27 = (double)_sqrt((double)(float)((double)CONCAT44(local_d0,uStack_cc) - dVar36
                                                      ));
                uVar19 = FUN_007a4420((double)(float)dVar27);
                *(uint *)(iVar9 + 0x68) = uVar19;
                uVar2 = *(uint *)(*(int *)(iVar15 + 8) + 0x588);
                if ((ulonglong)uVar2 != (longlong)(int)(uVar2 / uVar19) * (longlong)(int)uVar19) {
                  *(int *)(iVar9 + 0x68) = *(int *)(iVar9 + 0x68) + 1;
                }
                uStack_d4 = *(uint *)(iVar9 + 0x68);
                *(float *)(iVar9 + 0x6c) =
                     (float)(dVar33 / (double)(float)((double)CONCAT44(local_d8,uStack_d4) - dVar36)
                            );
              }
              iVar14 = *(int *)(iVar15 + 8) + uVar1 * 4;
              uStack_cc = *(uint *)(*(int *)(iVar15 + 8) + 0x588);
              *(float *)(iVar9 + 0x70) =
                   *(float *)(iVar9 + 0x70) +
                   (*(float *)(iVar9 + 0x84) * *(float *)(iVar15 + 0x90) *
                   ((float)(dVar33 - dVar30) * *(float *)(iVar14 + 0x9c4) +
                   (float)(dVar30 * (double)*(float *)(iVar14 + 0x9c8)))) /
                   (float)((double)CONCAT44(local_d0,uStack_cc) - dVar36);
            }
            (**(code **)(*rend::renderer + 0x90))
                      (uVar25,0xbff0000000000000,rend::renderer,iVar9 + 0x30);
            m_numRenderedParticles = m_numRenderedParticles + 1;
          }
          else {
            (**(code **)(*rend::renderer + 0x90))
                      (uVar25,0xbff0000000000000,rend::renderer,iVar9 + 0x30);
            m_numRenderedParticles = m_numRenderedParticles + 1;
          }
        }
      }
    }
    *(float *)(iVar15 + 0x90) = 0.0;
    (**(code **)(*rend::renderer + 400))(0xbff0000000000000);
  }
  FUN_007a44f0();
  return;
}



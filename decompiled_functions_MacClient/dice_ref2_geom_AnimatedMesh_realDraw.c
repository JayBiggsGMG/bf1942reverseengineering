/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::realDraw
 * Entry: 002f85e8
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::realDraw(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void __thiscall
dice::ref2::geom::AnimatedMesh::realDraw
          (AnimatedMesh *this,IRenderView *param_1,IRenderContext *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  float fVar5;
  bool bVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar11;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar12;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_00;
  float *pfVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  char cVar20;
  short *psVar18;
  short *psVar19;
  int iVar21;
  int iVar22;
  int iVar23;
  ulonglong uVar24;
  int *piVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  ulonglong uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  float local_820;
  undefined4 *local_81c;
  undefined4 local_818;
  undefined4 local_814;
  undefined8 local_810;
  undefined4 local_808;
  undefined4 local_804;
  undefined4 local_800;
  float local_7fc;
  float local_7f8;
  float local_7f4;
  float local_7f0;
  float local_7ec;
  float local_7e8;
  float local_7e0;
  float fStack_7dc;
  float local_7d8;
  float fStack_7d4;
  undefined4 local_7d0;
  undefined4 local_7cc;
  undefined4 local_7c8;
  undefined4 local_7c4;
  undefined4 local_7c0;
  undefined4 local_7bc;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_7b8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_7a8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_798 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_788 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_778 [28];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_75c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_750 [12];
  BaseVector3 aBStack_744 [12];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_738 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_728 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_718 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_708 [16];
  undefined8 local_6f8;
  undefined8 local_6f0;
  undefined8 local_6e8;
  undefined8 local_6e0;
  undefined8 local_6d8;
  undefined8 local_6d0;
  undefined8 local_6c8;
  undefined8 local_6c0;
  float local_6b8;
  float local_6b4;
  float local_6b0;
  float local_6ac;
  float local_6a8;
  float local_6a4;
  undefined4 local_6a0;
  undefined4 local_69c;
  undefined1 local_698;
  BaseMatrix4<float> aBStack_690 [64];
  BaseMatrix4<float> aBStack_650 [64];
  BaseMatrix4<float> aBStack_610 [64];
  undefined4 local_5d0;
  undefined4 local_5cc;
  undefined4 local_5c8;
  undefined4 local_5c4;
  undefined4 local_5c0;
  undefined4 local_5bc;
  undefined4 local_5b8;
  undefined4 local_5b4;
  undefined4 local_5b0;
  undefined4 local_5ac;
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined4 local_5a0 [324];
  longlong local_90;
  longlong local_88;
  longlong local_80;
  
  uVar24 = ZEXT48(&rend::States::m_curStack);
  if ((*(int *)(this + 0x18c) == 0) || (*(int *)(*(int *)(this + 0x24) + 0x20c) == 0)) {
    BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::draw
              ((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                *)this,param_1,param_2);
  }
  else {
    uVar27 = 1;
    bVar6 = false;
    piVar14 = (int *)0x0;
    if ((param_2 == (IRenderContext *)0x0) ||
       (iVar9 = (**(code **)(*(int *)param_2 + 0xc))(param_2), iVar9 != -0x1444e705)) {
      piVar14 = *(int **)(*(int *)(this + 0x24) + 0x158);
      local_820 = 0.0;
      dVar30 = (double)(**(code **)(*rend::renderer + 0x18c))();
      dVar32 = 0.05000000074505806;
      dVar31 = (double)(**(code **)(*(int *)param_1 + 0x18))(param_1);
      if (dVar31 < 0.5) {
        dVar32 = 0.5;
      }
      (**(code **)(*rend::renderer + 0x188))((double)(float)(dVar30 * dVar32));
      uVar10 = BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
               ::getLod((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                         *)this,param_1,&local_820);
      *(undefined4 *)(this + 0x134) = uVar10;
      (**(code **)(*rend::renderer + 0x188))(dVar30);
      if (*(int *)(this + 0x134) < 0) {
        return;
      }
      if (local_820 < 100.0) {
        uVar27 = 0;
      }
    }
    else if ((param_2 != (IRenderContext *)0x0) &&
            (iVar9 = (**(code **)(*(int *)param_2 + 0xc))(param_2), iVar9 == -0x1444e705)) {
      bVar6 = true;
      piVar14 = *(int **)(*(int *)(this + 0x24) + 0x15c);
      *(int *)(this + 0x134) = *(int *)(*(int *)(this + 0x24) + 0x88) + -1;
    }
    iVar9 = (int)uVar24;
    piVar25 = (int *)(*(int *)(*(int *)(this + 0x24) + 0x84) + *(int *)(this + 0x134) * 0xc);
    if (piVar25[1] == 0) {
      *(undefined4 *)(this + 0x134) = 0xffffffff;
    }
    else {
      if (*(char *)(*(int *)(this + 0x24) + 0x214) == '\0') {
        if (DAT_009c3a00 == '\0') {
          DAT_009c39e8 = 0;
          DAT_009c39ec = 0;
          DAT_009c39f0 = 0;
          ___register_global_object
                    (&DAT_009c39e8,
                     std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector,
                     &DAT_009c39f4);
          DAT_009c3a00 = '\x01';
        }
        if (DAT_009c39ec != 0) {
          DAT_009c39ec = 0;
        }
        cVar20 = anim::Skin::getBlendedVertices
                           (*(Skin **)(*(int *)(this + 0x24) + 0x20c),*(undefined4 *)(this + 0x18c),
                            &DAT_009c39e8,
                            *(int *)(this + 0x24) + *(int *)(this + 0x134) * 0xc + 0x188,uVar27);
        if (cVar20 == '\0') {
          BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
          draw((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                *)this,param_1,param_2);
          *(undefined4 *)(this + 0x134) = 0xffffffff;
          return;
        }
        local_81c = (undefined4 *)0x0;
        cVar20 = (**(code **)(*piVar14 + 0xc))
                           (piVar14,&local_81c,0,
                            *(undefined4 *)
                             (*(int *)(this + 0x24) + *(int *)(this + 0x134) * 4 + 0x160));
        if (cVar20 == '\0') {
          *(undefined4 *)(this + 0x134) = 0xffffffff;
          return;
        }
        iVar16 = *piVar25;
        puVar15 = local_81c;
        if (iVar16 != iVar16 + piVar25[1] * 0x78) {
          for (; iVar16 != *piVar25 + piVar25[1] * 0x78; iVar16 = iVar16 + 0x78) {
            psVar18 = *(short **)(iVar16 + 0x44);
            if (*(float *)(this + 0x17c) == 0.0) {
              iVar21 = 0;
              iVar22 = 0;
              for (; psVar18 != (short *)(*(int *)(iVar16 + 0x44) + *(int *)(iVar16 + 0x48) * 2);
                  psVar18 = psVar18 + 1) {
                if (*psVar18 < 0) {
                  iVar8 = *(int *)(iVar16 + 0x50) + iVar21;
                  uVar10 = *(undefined4 *)(iVar8 + 4);
                  *puVar15 = *(undefined4 *)(iVar21 + *(int *)(iVar16 + 0x50));
                  puVar15[1] = uVar10;
                  puVar15[2] = *(undefined4 *)(iVar8 + 8);
                }
                else {
                  iVar8 = *psVar18 * 0xc;
                  iVar23 = DAT_009c39e8 + iVar8;
                  uVar10 = *(undefined4 *)(iVar23 + 4);
                  *puVar15 = *(undefined4 *)(DAT_009c39e8 + iVar8);
                  puVar15[1] = uVar10;
                  puVar15[2] = *(undefined4 *)(iVar23 + 8);
                }
                iVar8 = *(int *)(iVar16 + 0x5c) + iVar21;
                puVar4 = (undefined4 *)(iVar21 + *(int *)(iVar16 + 0x5c));
                uVar10 = *(undefined4 *)(iVar8 + 4);
                iVar21 = iVar21 + 0xc;
                puVar15[3] = *puVar4;
                puVar15[4] = uVar10;
                puVar15[5] = *(undefined4 *)(iVar8 + 8);
                puVar3 = (undefined8 *)(*(int *)(iVar16 + 0x68) + iVar22);
                iVar22 = iVar22 + 8;
                *(undefined8 *)(puVar15 + 6) = *puVar3;
                puVar15 = puVar15 + 8;
              }
            }
            else {
              iVar21 = 0;
              iVar22 = 0;
              if (psVar18 != psVar18 + *(int *)(iVar16 + 0x48)) {
                for (; psVar18 != (short *)(*(int *)(iVar16 + 0x44) + *(int *)(iVar16 + 0x48) * 2);
                    psVar18 = psVar18 + 1) {
                  if (*psVar18 < 0) {
                    iVar8 = *(int *)(iVar16 + 0x50) + iVar21;
                    uVar10 = *(undefined4 *)(iVar8 + 4);
                    *puVar15 = *(undefined4 *)(iVar21 + *(int *)(iVar16 + 0x50));
                    puVar15[1] = uVar10;
                    puVar15[2] = *(undefined4 *)(iVar8 + 8);
                  }
                  else {
                    iVar8 = *psVar18 * 0xc;
                    iVar23 = DAT_009c39e8 + iVar8;
                    uVar10 = *(undefined4 *)(iVar23 + 4);
                    *puVar15 = *(undefined4 *)(DAT_009c39e8 + iVar8);
                    puVar15[1] = uVar10;
                    puVar15[2] = *(undefined4 *)(iVar23 + 8);
                  }
                  iVar8 = *(int *)(iVar16 + 0x5c) + iVar21;
                  puVar4 = (undefined4 *)(iVar21 + *(int *)(iVar16 + 0x5c));
                  uVar10 = *(undefined4 *)(iVar8 + 4);
                  iVar21 = iVar21 + 0xc;
                  puVar15[3] = *puVar4;
                  puVar15[4] = uVar10;
                  puVar15[5] = *(undefined4 *)(iVar8 + 8);
                  uVar27 = *(undefined8 *)(*(int *)(iVar16 + 0x68) + iVar22);
                  iVar22 = iVar22 + 8;
                  local_810._0_4_ = (float)((ulonglong)uVar27 >> 0x20);
                  local_810 = CONCAT44(local_810._0_4_ - *(float *)(this + 0x17c),(int)uVar27);
                  *(undefined8 *)(puVar15 + 6) = local_810;
                  puVar15 = puVar15 + 8;
                }
              }
            }
          }
        }
        (**(code **)(*piVar14 + 0x10))(piVar14,1);
        iVar16 = *piVar25;
        fVar7 = 0.0;
        iVar21 = iVar16 + piVar25[1] * 0x78;
        for (; iVar16 != iVar21; iVar16 = iVar16 + 0x78) {
          iVar22 = 0;
          psVar18 = *(short **)(iVar16 + 0x44);
          psVar19 = psVar18 + *(int *)(iVar16 + 0x48);
          for (; psVar18 != psVar19; psVar18 = psVar18 + 1) {
            if (*psVar18 < 0) {
              pfVar13 = (float *)(*(int *)(iVar16 + 0x50) + iVar22);
            }
            else {
              pfVar13 = (float *)(DAT_009c39e8 + *psVar18 * 0xc);
            }
            fVar5 = pfVar13[2] * pfVar13[2] + *pfVar13 * *pfVar13 + pfVar13[1] * pfVar13[1];
            if (fVar7 < fVar5) {
              fVar7 = fVar5;
            }
            iVar22 = iVar22 + 0xc;
          }
        }
        if (*(float *)(this + 0x4c) * *(float *)(this + 0x4c) < fVar7) {
          dVar32 = (double)_sqrt();
          local_7fc = 999999.0;
          local_7f8 = 999999.0;
          *(float *)(this + 0x4c) = (float)dVar32;
          local_7f4 = 999999.0;
          local_7f0 = -999999.0;
          local_7ec = -999999.0;
          local_7e8 = -999999.0;
          local_6b8 = 999999.0;
          local_6b4 = 999999.0;
          local_6b0 = 999999.0;
          local_6ac = -999999.0;
          local_6a8 = -999999.0;
          local_6a4 = -999999.0;
          local_698 = 1;
          local_7c4 = *(undefined4 *)(this + 0x4c);
          local_7c0 = local_7c4;
          local_7bc = local_7c4;
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_6ac,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_7c4,0);
          if (dVar32 < (double)*pfVar13) {
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_7c4,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_6ac,0);
            *pfVar13 = (float)dVar32;
          }
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_6b8,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_7c4,0);
          if ((double)*pfVar13 < dVar32) {
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_7c4,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_6b8,0);
            *pfVar13 = (float)dVar32;
          }
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_6ac,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_7c4,1);
          if (dVar32 < (double)*pfVar13) {
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_7c4,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_6ac,1);
            *pfVar13 = (float)dVar32;
          }
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_6b8,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_7c4,1);
          if ((double)*pfVar13 < dVar32) {
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_7c4,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_6b8,1);
            *pfVar13 = (float)dVar32;
          }
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_6ac,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_7c4,2);
          if (dVar32 < (double)*pfVar13) {
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_7c4,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_6ac,2);
            *pfVar13 = (float)dVar32;
          }
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_6b8,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_7c4,2);
          if ((double)*pfVar13 < dVar32) {
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_7c4,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_6b8,2);
            *pfVar13 = (float)dVar32;
          }
          local_698 = 1;
          *(float *)(this + 0x28) = local_6b8;
          *(float *)(this + 0x2c) = local_6b4;
          *(float *)(this + 0x30) = local_6b0;
          *(float *)(this + 0x34) = local_6ac;
          *(float *)(this + 0x38) = local_6a8;
          *(float *)(this + 0x3c) = local_6a4;
          *(undefined4 *)(this + 0x40) = local_6a0;
          *(undefined4 *)(this + 0x44) = local_69c;
          this[0x48] = (AnimatedMesh)0x1;
        }
        if (bVar6) {
          drawShadow((IRenderView *)this,(IRenderContext *)param_1);
        }
        else {
          dVar32 = (double)*(float *)(this + 0x138);
          *(float *)(this + 0x138) =
               (float)(dVar32 * (double)AnimatedMeshTemplate::mGlobalDiffuseFactor);
          piVar14 = rend::States::m_device;
          local_80 = (longlong)(int)(AnimatedMeshTemplate::mGlobalAmbientColor * 255.0);
          local_88 = (longlong)(int)(DAT_009c3ad8 * 255.0);
          local_90 = (longlong)(int)(DAT_009c3adc * 255.0);
          DAT_009ba9d9 = 0;
          local_814 = CONCAT13((char)(int)(AnimatedMeshTemplate::mGlobalAmbientColor * 255.0),
                               CONCAT12((char)(int)(DAT_009c3ad8 * 255.0),0xff));
          local_814._2_2_ = CONCAT11((char)(int)(DAT_009c3adc * 255.0),0xff);
          uVar10 = local_814;
          *(undefined4 *)(iVar9 + 0x388) = local_814;
          (**(code **)(*piVar14 + 200))(piVar14,0x8b,local_814);
          iVar9 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 0x21) == '\0') {
            iVar16 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar16 * 4 + 0x80) = 0x21;
            *(int *)(iVar9 + 0x280) = iVar16 + 1;
            *(undefined1 *)(rend::States::m_topStack + 0x21) = 1;
          }
          *(undefined4 *)(rend::States::m_topStack + 0x388) = uVar10;
          BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
          draw((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                *)this,param_1,param_2);
          *(float *)(this + 0x138) = (float)dVar32;
        }
      }
      else {
        if (DAT_009c3ac8 == '\0') {
          DAT_009c3ac8 = '\x01';
        }
        fVar7 = 1.0 / (DAT_009aeebc - rend::SpriteInfo::m_fogRange);
        DAT_009c3a78 = 256.0;
        DAT_009c3a80 = -*(float *)(this + 0x17c);
        DAT_009c3a7c = 1.0;
        DAT_009c3a88 = fVar7 * DAT_009aeebc;
        DAT_009c3a8c = -fVar7;
        DAT_009c3a84 = 0.0;
        DAT_009c3a90 = 0.0;
        DAT_009c3a94 = 1.0;
        if (bVar6) {
          (**(code **)(*rend::States::m_device + 0x13c))(rend::States::m_device,4,&DAT_009c3a78,1);
        }
        else {
          pBVar11 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                    (**(code **)(*(int *)param_1 + 0x60))(param_1,&DAT_009c8614,&DAT_009c3a78);
          pBVar12 = *(BaseVector4<float,dice::ref2::VectorTraits4<float>> **)(this + 0xa8);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_738,0);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_728,0);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_718,0);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_708,0);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_738,1);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_728,1);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_718,1);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_708,1);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_738,2);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_728,2);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_718,2);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_708,2);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_738,3);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x10,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_728,3);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x20,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_718,3);
          *pfVar13 = (float)dVar32;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x10,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,1);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,0);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x20,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,2);
          dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar11 + 0x30,3);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar12 + 0x30,3);
          dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
          pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_708,3);
          *pfVar13 = (float)dVar32;
          if (*(float *)(this + 0xf0) == -1.0) {
            pBVar12 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                      (**(code **)(*(int *)param_1 + 100))(param_1);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a38,0);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a48,0);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a58,0);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a68,0);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a38,1);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a48,1);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a58,1);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a68,1);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a38,2);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a48,2);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a58,2);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a68,2);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a38,3);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a48,3);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a58,3);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x10,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x20,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12 + 0x30,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a68,3);
            *pfVar13 = (float)dVar32;
            BaseMatrix4<float>::BaseMatrix4(aBStack_650,(BaseMatrix4 *)&DAT_009c3a38);
            BaseMatrix4<float>::setTranspose
                      ((BaseMatrix4<float> *)&DAT_009c3a38,(BaseMatrix4 *)aBStack_650);
          }
          else {
            pBVar12 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x104);
            pBVar11 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x114);
            this_00 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x124);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a38,0);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a48,0);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a58,0);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a68,0);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a38,1);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a48,1);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a58,1);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a68,1);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a38,2);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a48,2);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a58,2);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a68,2);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_738,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a38,3);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_728,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a48,3);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_718,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a58,3);
            *pfVar13 = (float)dVar32;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar12,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,1);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          (this + 0xf4),3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,0);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (pBVar11,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,2);
            dVar30 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (this_00,3);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         (aBStack_708,3);
            dVar32 = (double)(float)((double)*pfVar13 * dVar32 + dVar30);
            pfVar13 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                         ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                          &DAT_009c3a68,3);
            *pfVar13 = (float)dVar32;
            BaseMatrix4<float>::BaseMatrix4(aBStack_690,(BaseMatrix4 *)&DAT_009c3a38);
            BaseMatrix4<float>::setTranspose
                      ((BaseMatrix4<float> *)&DAT_009c3a38,(BaseMatrix4 *)aBStack_690);
          }
          puVar3 = *(undefined8 **)(this + 0xa8);
          local_6f8 = *puVar3;
          local_6f0 = puVar3[1];
          local_6e8 = puVar3[2];
          local_6e0 = puVar3[3];
          local_6d8 = puVar3[4];
          local_6d0 = puVar3[5];
          local_6c8 = puVar3[6];
          local_6c0 = puVar3[7];
          BaseMatrix4<float>::BaseMatrix4(aBStack_610,(BaseMatrix4 *)&local_6f8);
          BaseMatrix4<float>::setTranspose
                    ((BaseMatrix4<float> *)&local_6f8,(BaseMatrix4 *)aBStack_610);
          puVar15 = (undefined4 *)(**(code **)(*standardMeshRenderer + 0x6c))();
          local_808 = *puVar15;
          local_804 = puVar15[1];
          local_800 = puVar15[2];
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                    (aBStack_7b8,(BaseVector3 *)&local_808);
          BaseMatrix4<float>::rotateVec
                    ((BaseMatrix4<float> *)&local_6f8,(BaseVector3 *)aBStack_7b8,
                     (BaseVector3 *)&local_808);
          if (__ZGV__ZZN4dice4ref27getVec4IfEERKNS0_11BaseVector4IT_NS0_13VectorTraits4IS3_EEEERKNS0_11BaseVector3IS3_NS0_13VectorTraits3IS3_EEEEfE2v4
              == '\0') {
            __ZGV__ZZN4dice4ref27getVec4IfEERKNS0_11BaseVector4IT_NS0_13VectorTraits4IS3_EEEERKNS0_11BaseVector3IS3_NS0_13VectorTraits3IS3_EEEEfE2v4
                 = '\x01';
          }
          getVec4<float>(dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>const&,float)
          ::v4 = (float)local_808;
          DAT_00979b1c = (float)local_804;
          DAT_00979b20 = (float)local_800;
          DAT_009c3aa4 = 1.0;
          dVar31 = (double)(*(float *)(this + 0x138) * AnimatedMeshTemplate::mGlobalDiffuseFactor);
          iVar9 = *(int *)(this + 0x24);
          DAT_00979b24 = 1.0;
          DAT_009c3a98 = getVec4<float>(dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>const&,float)
                         ::v4;
          DAT_009c3a9c = DAT_00979b1c;
          DAT_009c3aa0 = DAT_00979b20;
          pfVar13 = (float *)(**(code **)(*terrainBase + 0x20))();
          dVar32 = 0.0;
          dVar30 = (double)((float)(dVar31 + (double)*pfVar13) + *(float *)(iVar9 + 0xe4));
          if ((0.0 <= dVar30) && (dVar32 = dVar30, 255.0 < dVar30)) {
            dVar32 = 255.0;
          }
          iVar9 = *(int *)(this + 0x24);
          iVar16 = (**(code **)(*terrainBase + 0x20))();
          dVar30 = 0.0;
          dVar29 = (double)((float)(dVar31 + (double)*(float *)(iVar16 + 4)) +
                           *(float *)(iVar9 + 0xe8));
          if ((0.0 <= dVar29) && (dVar30 = dVar29, 255.0 < dVar29)) {
            dVar30 = 255.0;
          }
          iVar9 = *(int *)(this + 0x24);
          iVar16 = (**(code **)(*terrainBase + 0x20))();
          dVar29 = 0.0;
          dVar31 = (double)((float)(dVar31 + (double)*(float *)(iVar16 + 8)) +
                           *(float *)(iVar9 + 0xec));
          if ((0.0 <= dVar31) && (dVar29 = dVar31, 255.0 < dVar31)) {
            dVar29 = 255.0;
          }
          pfVar13 = (float *)(**(code **)(*standardMeshRenderer + 0x74))();
          local_7e0 = (float)(dVar32 * 0.003921568859368563) * *pfVar13;
          fStack_7dc = (float)(dVar30 * 0.003921568859368563) * pfVar13[1];
          fStack_7d4 = 0.0;
          local_7d8 = (float)(dVar29 * 0.003921568859368563) * pfVar13[2];
          DAT_009c3ab0 = (ulonglong)(uint)local_7d8 << 0x20;
          DAT_009c3aa8 = CONCAT44(local_7e0,fStack_7dc);
          pfVar13 = (float *)(**(code **)(*standardMeshRenderer + 0x7c))();
          DAT_00979b20 = DAT_009c3adc + pfVar13[2];
          DAT_00979b1c = DAT_009c3ad8 + pfVar13[1];
          getVec4<float>(dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>const&,float)
          ::v4 = AnimatedMeshTemplate::mGlobalAmbientColor + *pfVar13;
          if (__ZGV__ZZN4dice4ref27getVec4IfEERKNS0_11BaseVector4IT_NS0_13VectorTraits4IS3_EEEERKNS0_11BaseVector3IS3_NS0_13VectorTraits3IS3_EEEEfE2v4
              == '\0') {
            __ZGV__ZZN4dice4ref27getVec4IfEERKNS0_11BaseVector4IT_NS0_13VectorTraits4IS3_EEEERKNS0_11BaseVector3IS3_NS0_13VectorTraits3IS3_EEEEfE2v4
                 = '\x01';
          }
          DAT_009c3ac4 = 1.0;
          DAT_00979b24 = 1.0;
          DAT_009c3ab8 = getVec4<float>(dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>const&,float)
                         ::v4;
          DAT_009c3abc = DAT_00979b1c;
          DAT_009c3ac0 = DAT_00979b20;
          (**(code **)(*rend::States::m_device + 0x13c))(rend::States::m_device,0,&DAT_009c3a38,9);
        }
        uVar28 = (ulonglong)*(uint *)(*(int *)(this + 0x24) + *(int *)(this + 0x134) * 4 + 0x678);
        if (uVar28 != 0) {
          if (DAT_009c3a30 == '\0') {
            DAT_009c3a20 = 999999.0;
            DAT_009c3a24 = 999999.0;
            DAT_009c3a28 = 999999.0;
            DAT_009c3a30 = '\x01';
          }
          fVar7 = DAT_009c3a24;
          if (DAT_009c3a18 == '\0') {
            DAT_009c3a08 = -999999.0;
            DAT_009c3a0c = -999999.0;
            DAT_009c3a10 = -999999.0;
            DAT_009c3a18 = '\x01';
          }
          *(float *)(this + 0x28) = DAT_009c3a20;
          fVar5 = DAT_009c3a28;
          *(float *)(this + 0x2c) = fVar7;
          fVar7 = DAT_009c3a08;
          *(float *)(this + 0x30) = fVar5;
          fVar5 = DAT_009c3a0c;
          *(float *)(this + 0x34) = fVar7;
          fVar7 = DAT_009c3a10;
          *(float *)(this + 0x38) = fVar5;
          *(float *)(this + 0x3c) = fVar7;
          this[0x48] = (AnimatedMesh)0x1;
        }
        if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
                    (aBStack_778,0.0,0.0,0.0,1.0);
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
                    (aBStack_788,0.0,0.0,1.0,0.0);
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
                    (aBStack_798,0.0,1.0,0.0,0.0);
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
                    (aBStack_7a8,1.0,0.0,0.0,0.0);
          BaseMatrix4<float>::BaseMatrix4
                    ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
                     (BaseVector4 *)aBStack_7a8,(BaseVector4 *)aBStack_798,
                     (BaseVector4 *)aBStack_788,(BaseVector4 *)aBStack_778);
          __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
        }
        puVar15 = local_5a0;
        iVar9 = 0;
        local_5d0 = BaseMatrix4<float>::getIdentity()::identity._0_4_;
        local_5cc = DAT_009751f8._0_4_;
        local_5c8 = DAT_00975208._0_4_;
        local_5c4 = DAT_00975218._0_4_;
        local_5c0 = BaseMatrix4<float>::getIdentity()::identity._4_4_;
        local_5bc = DAT_009751f8._4_4_;
        local_5b8 = DAT_00975208._4_4_;
        local_5b4 = DAT_00975218._4_4_;
        local_5b0 = DAT_009751f0._0_4_;
        local_5ac = DAT_00975200._0_4_;
        local_5a8 = DAT_00975210._0_4_;
        local_5a4 = DAT_00975220._0_4_;
        for (uVar26 = 0; (uVar26 & 0xffffffff) < uVar28; uVar26 = uVar26 + 1) {
          iVar16 = **(int **)(this + 0x18c) +
                   *(int *)(*(int *)(this + 0x134) * 0x70 + iVar9 + *(int *)(this + 0x24) + 0x218) *
                   0xe8;
          uVar10 = *(undefined4 *)(iVar16 + 0x78);
          uVar1 = *(undefined4 *)(iVar16 + 0x68);
          uVar2 = *(undefined4 *)(iVar16 + 0x58);
          *puVar15 = *(undefined4 *)(iVar16 + 0x48);
          puVar15[1] = uVar2;
          puVar15[2] = uVar1;
          puVar15[3] = uVar10;
          uVar10 = *(undefined4 *)(iVar16 + 0x7c);
          uVar1 = *(undefined4 *)(iVar16 + 0x6c);
          uVar2 = *(undefined4 *)(iVar16 + 0x5c);
          puVar15[4] = *(undefined4 *)(iVar16 + 0x4c);
          puVar15[5] = uVar2;
          puVar15[6] = uVar1;
          puVar15[7] = uVar10;
          uVar10 = *(undefined4 *)(iVar16 + 0x80);
          uVar1 = *(undefined4 *)(iVar16 + 0x70);
          uVar2 = *(undefined4 *)(iVar16 + 0x60);
          puVar15[8] = *(undefined4 *)(iVar16 + 0x50);
          puVar15[9] = uVar2;
          puVar15[10] = uVar1;
          puVar15[0xb] = uVar10;
          puVar15 = puVar15 + 0xc;
          local_7d0 = *(undefined4 *)(iVar16 + 0x78);
          local_7cc = *(undefined4 *)(iVar16 + 0x7c);
          local_7c8 = *(undefined4 *)(iVar16 + 0x80);
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        (this + 0x34),0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_7d0,0);
          if (dVar32 < (double)*pfVar13) {
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_7d0,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (this + 0x34),0);
            *pfVar13 = (float)dVar32;
          }
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        (this + 0x28),0);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_7d0,0);
          if ((double)*pfVar13 < dVar32) {
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_7d0,0);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (this + 0x28),0);
            *pfVar13 = (float)dVar32;
          }
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        (this + 0x34),1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_7d0,1);
          if (dVar32 < (double)*pfVar13) {
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_7d0,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (this + 0x34),1);
            *pfVar13 = (float)dVar32;
          }
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        (this + 0x28),1);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_7d0,1);
          if ((double)*pfVar13 < dVar32) {
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_7d0,1);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (this + 0x28),1);
            *pfVar13 = (float)dVar32;
          }
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        (this + 0x34),2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_7d0,2);
          if (dVar32 < (double)*pfVar13) {
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_7d0,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (this + 0x34),2);
            *pfVar13 = (float)dVar32;
          }
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        (this + 0x28),2);
          dVar32 = (double)*pfVar13;
          pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_7d0,2);
          if ((double)*pfVar13 < dVar32) {
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          &local_7d0,2);
            dVar32 = (double)*pfVar13;
            pfVar13 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                          (this + 0x28),2);
            *pfVar13 = (float)dVar32;
          }
          this[0x48] = (AnimatedMesh)0x1;
          iVar9 = iVar9 + 4;
        }
        (**(code **)(*rend::States::m_device + 0x13c))
                  (rend::States::m_device,9,&local_5d0,(uVar28 + 1 & 0x3fffffff) * 4 - (uVar28 + 1))
        ;
        iVar9 = (int)uVar24;
        if (uVar28 != 0) {
          dVar32 = 0.0;
          iVar9 = 0;
          *(float *)(this + 0x34) = *(float *)(this + 0x34) + 0.7;
          *(float *)(this + 0x38) = *(float *)(this + 0x38) + 0.7;
          *(float *)(this + 0x3c) = *(float *)(this + 0x3c) + 0.7;
          *(float *)(this + 0x28) = *(float *)(this + 0x28) - 0.7;
          *(float *)(this + 0x2c) = *(float *)(this + 0x2c) - 0.7;
          *(float *)(this + 0x30) = *(float *)(this + 0x30) - 0.7;
          do {
            LocalBoundingBox::getCorner((int)aBStack_75c);
            dVar30 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                                       (aBStack_75c);
            if (dVar32 < dVar30) {
              dVar32 = dVar30;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < 8);
          dVar32 = (double)sqrt((float)dVar32);
          *(float *)(this + 0x40) = (float)dVar32;
          dVar32 = 0.0;
          LocalBoundingBox::getCenter();
          iVar16 = 0;
          do {
            LocalBoundingBox::getCorner((int)aBStack_744);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-(aBStack_750,aBStack_744);
            dVar30 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitudeSqr
                                       (aBStack_750);
            iVar9 = (int)uVar24;
            if (dVar32 < dVar30) {
              dVar32 = dVar30;
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 < 8);
          dVar32 = (double)sqrt((float)dVar32);
          *(float *)(this + 0x44) = (float)dVar32;
          this[0x48] = (AnimatedMesh)0x0;
          *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x40);
        }
        piVar14 = rend::States::m_device;
        if (bVar6) {
          piVar14 = *(int **)(*(int *)(this + 0x24) + 0x210);
          *(int **)(iVar9 + 0x914) = piVar14;
          if (piVar14 == (int *)0x0) {
            if ((rend::States::m_usingSoftwareVertexProcessing != '\0') &&
               ((iVar16 = (**(code **)(*rend::renderer + 0x138))(), iVar16 == 0 ||
                (uVar17 = (**(code **)(*rend::renderer + 0x13c))(), uVar17 < 0x60)))) {
              piVar14 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
              (**(code **)(*piVar14 + 0x1f0))(piVar14,0);
              rend::States::m_usingSoftwareVertexProcessing = '\0';
              rend::States::m_activeVertexShaderHandle = 0;
            }
          }
          else {
            piVar14 = (int *)(**(code **)(*piVar14 + 8))(piVar14,0x10c926);
            puVar15 = (undefined4 *)(**(code **)(*piVar14 + 0x18))();
            uVar10 = *puVar15;
            rend::States::m_activeVertexShaderHandle = uVar10;
            if ((*(int **)(iVar9 + 0x914) == (int *)0x0) ||
               (iVar16 = (**(code **)(**(int **)(iVar9 + 0x914) + 0x10))(),
               *(int *)(iVar16 + 4) == 0)) {
              if (rend::States::m_usingSoftwareVertexProcessing != '\0') {
                piVar14 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
                (**(code **)(*piVar14 + 0x1f0))(piVar14,0);
                rend::States::m_usingSoftwareVertexProcessing = '\0';
              }
            }
            else if ((rend::States::m_usingSoftwareVertexProcessing == '\0') &&
                    ((iVar16 = (**(code **)(*rend::renderer + 0x138))(), iVar16 == 0 ||
                     (uVar17 = (**(code **)(*rend::renderer + 0x13c))(), uVar17 < 0x60)))) {
              piVar14 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
              (**(code **)(*piVar14 + 0x1f0))(piVar14,1);
              rend::States::m_usingSoftwareVertexProcessing = '\x01';
            }
            (**(code **)(*rend::States::m_device + 0x130))(rend::States::m_device,uVar10);
          }
          drawShadow((IRenderView *)this,(IRenderContext *)param_1);
          cVar20 = rend::States::m_usingSoftwareVertexProcessing;
          *(undefined4 *)(iVar9 + 0x914) = 0;
          if ((cVar20 != '\0') &&
             ((iVar9 = (**(code **)(*rend::renderer + 0x138))(), iVar9 == 0 ||
              (uVar17 = (**(code **)(*rend::renderer + 0x13c))(), uVar17 < 0x60)))) {
            piVar14 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
            (**(code **)(*piVar14 + 0x1f0))(piVar14,0);
            rend::States::m_usingSoftwareVertexProcessing = '\0';
            rend::States::m_activeVertexShaderHandle = 0;
          }
        }
        else {
          *(undefined4 *)(iVar9 + 0x6cc) = 0;
          DAT_009ba9de = 0;
          *(undefined1 *)(iVar9 + 0x6d0) = 0;
          (**(code **)(*piVar14 + 200))(piVar14,0x23,0);
          (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x8c,0);
          (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x30,0);
          iVar16 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 0x26) == '\0') {
            iVar21 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar21 * 4 + 0x80) = 0x26;
            *(int *)(iVar16 + 0x280) = iVar21 + 1;
            *(undefined1 *)(rend::States::m_topStack + 0x26) = 1;
          }
          *(undefined4 *)(rend::States::m_topStack + 0x6cc) = 0;
          *(undefined1 *)(rend::States::m_topStack + 0x6d0) = 0;
          rend::States::setFogEnable(1);
          dVar32 = (double)*(float *)(this + 0x138);
          *(float *)(this + 0x138) =
               (float)(dVar32 * (double)AnimatedMeshTemplate::mGlobalDiffuseFactor);
          piVar14 = rend::States::m_device;
          local_90 = (longlong)(int)(AnimatedMeshTemplate::mGlobalAmbientColor * 255.0);
          local_88 = (longlong)(int)(DAT_009c3ad8 * 255.0);
          local_80 = (longlong)(int)(DAT_009c3adc * 255.0);
          DAT_009ba9d9 = 0;
          local_818 = CONCAT13((char)(int)(AnimatedMeshTemplate::mGlobalAmbientColor * 255.0),
                               CONCAT12((char)(int)(DAT_009c3ad8 * 255.0),0xff));
          local_818._2_2_ = CONCAT11((char)(int)(DAT_009c3adc * 255.0),0xff);
          uVar10 = local_818;
          *(undefined4 *)(iVar9 + 0x388) = local_818;
          (**(code **)(*piVar14 + 200))(piVar14,0x8b,local_818);
          iVar9 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 0x21) == '\0') {
            iVar16 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar16 * 4 + 0x80) = 0x21;
            *(int *)(iVar9 + 0x280) = iVar16 + 1;
            *(undefined1 *)(rend::States::m_topStack + 0x21) = 1;
          }
          *(undefined4 *)(rend::States::m_topStack + 0x388) = uVar10;
          BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
          draw((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                *)this,param_1,param_2);
          *(float *)(this + 0x138) = (float)dVar32;
        }
      }
      *(undefined4 *)(this + 0x134) = 0xffffffff;
    }
  }
  return;
}



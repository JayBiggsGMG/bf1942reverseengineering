/*
 * Program: Battlefield 1942
 * Function: __ZN12NvStripifier24SplitUpStripsAndOptimizeERSt6vectorIP11NvStripInfoSaIS2_EES5_RS0_IP10NvEdgeInfoSaIS7_EERS0_IP10NvFaceInfoSaISM_EE
 * Entry: 00368c30
 * Naming: semantic
 */


void __ZN12NvStripifier24SplitUpStripsAndOptimizeERSt6vectorIP11NvStripInfoSaIS2_EES5_RS0_IP10NvEdgeInfoSaIS7_EERS0_IP10NvFaceInfoSaISM_EE
               (NvStripifier *param_1,int *param_2,int param_3,vector *param_4,vector *param_5)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  char cVar8;
  VertexCache *pVVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  int iVar13;
  int iVar16;
  ulonglong uVar14;
  longlong lVar15;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint unaff_r30;
  int iVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  int iStack00000020;
  vector *pvStack00000024;
  vector *pvStack00000028;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  undefined4 local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  undefined4 local_d4;
  undefined4 *local_d0;
  int local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  uint local_b8;
  uint local_b4;
  undefined4 local_b0;
  int local_a8;
  int local_a4;
  int local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  uint local_80;
  
  iVar10 = *(int *)(param_1 + 0xc);
  local_c4 = 0;
  iVar18 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_80 = 0;
  iStack00000020 = param_3;
  pvStack00000024 = param_4;
  pvStack00000028 = param_5;
  if (param_2[1] != 0) {
    for (; local_80 < (uint)param_2[1]; local_80 = local_80 + 1) {
      iVar6 = 0;
      lVar15 = 0;
      for (uVar20 = 0; uVar20 < *(uint *)(*(int *)(*param_2 + iVar18) + 0x10); uVar20 = uVar20 + 1)
      {
        cVar8 = NvStripifier::IsDegenerate
                          (*(NvFaceInfo **)
                            (*(int *)(*(int *)(*param_2 + iVar18) + 0xc) + (int)lVar15));
        if (cVar8 == '\0') {
          iVar6 = iVar6 + 1;
        }
        lVar15 = lVar15 + 4;
      }
      if (iVar10 < iVar6) {
        iVar13 = iVar6 / iVar10;
        iVar23 = 0;
        uVar12 = 0;
        iVar6 = iVar6 - iVar13 * iVar10;
        iVar7 = 0;
        for (iVar21 = 0; iVar21 < iVar13; iVar21 = iVar21 + 1) {
          local_d0 = operator_new(0x28);
          if (local_d0 != (undefined4 *)0x0) {
            *local_d0 = 0;
            local_d0[1] = 0;
            *(undefined1 *)(local_d0 + 2) = 0;
            local_d0[3] = 0;
            local_d0[4] = 0;
            local_d0[5] = 0;
            local_d0[6] = 0;
            local_d0[7] = 0xffffffff;
            *(undefined1 *)(local_d0 + 8) = 0;
            local_d0[9] = 0;
          }
          iVar22 = iVar7 + iVar23;
          iVar16 = iVar23 + iVar10 + iVar7;
          iVar17 = iVar22 * 4;
          bVar1 = true;
          while (iVar22 < iVar16) {
            cVar8 = NvStripifier::IsDegenerate
                              (*(NvFaceInfo **)
                                (*(int *)(*(int *)(*param_2 + iVar18) + 0xc) + iVar17));
            if (cVar8 == '\0') {
              iVar22 = iVar22 + 1;
              local_fc = local_fc & 0xffffff;
              iVar9 = *(int *)(*(int *)(*param_2 + iVar18) + 0xc) + iVar17;
              iVar17 = iVar17 + 4;
              std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                        (ZEXT48(local_d0) + 0xc,iVar9,local_fc);
              bVar1 = false;
            }
            else {
              iVar16 = iVar16 + 1;
              iVar7 = iVar7 + 1;
              if (((iVar22 + 1 == iVar16) &&
                  (((iVar21 != iVar13 + -1 || (3 < iVar6)) || (iVar6 < 1)))) || (bVar1)) {
                iVar22 = iVar22 + 1;
                iVar17 = iVar17 + 4;
              }
              else {
                iVar22 = iVar22 + 1;
                local_100 = local_100 & 0xffffff;
                iVar9 = *(int *)(*(int *)(*param_2 + iVar18) + 0xc) + iVar17;
                iVar17 = iVar17 + 4;
                std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                          (ZEXT48(local_d0) + 0xc,iVar9,local_100);
              }
            }
          }
          if (((iVar21 == iVar13 + -1) && (iVar6 < 4)) && (0 < iVar6)) {
            iVar22 = iVar22 << 2;
            iVar16 = 0;
            while (iVar16 < iVar6) {
              cVar8 = NvStripifier::IsDegenerate
                                (*(NvFaceInfo **)
                                  (*(int *)(*(int *)(*param_2 + iVar18) + 0xc) + iVar22));
              if (cVar8 == '\0') {
                local_f8 = local_f8 & 0xffffff;
                iVar17 = *(int *)(*(int *)(*param_2 + iVar18) + 0xc) + iVar22;
                iVar22 = iVar22 + 4;
                std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                          (ZEXT48(local_d0) + 0xc,iVar17,local_f8);
                iVar16 = iVar16 + 1;
              }
              else {
                local_f4 = local_f4 & 0xffffff;
                iVar17 = *(int *)(*(int *)(*param_2 + iVar18) + 0xc) + iVar22;
                iVar22 = iVar22 + 4;
                std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                          (ZEXT48(local_d0) + 0xc,iVar17,local_f4);
                iVar7 = iVar7 + 1;
              }
            }
            iVar6 = 0;
          }
          local_f0 = CONCAT13((char)uVar12,local_f0._1_3_);
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (&local_c4,&local_d0,local_f0);
          iVar23 = iVar23 + iVar10;
        }
        if (iVar6 != 0) {
          local_d0 = operator_new(0x28);
          if (local_d0 != (undefined4 *)0x0) {
            *local_d0 = 0;
            local_d0[1] = 0;
            *(undefined1 *)(local_d0 + 2) = 0;
            local_d0[3] = 0;
            local_d0[4] = 0;
            local_d0[5] = 0;
            local_d0[6] = 0;
            local_d0[7] = 0xffffffff;
            *(undefined1 *)(local_d0 + 8) = 0;
            local_d0[9] = 0;
          }
          iVar7 = (iVar7 + iVar21 * iVar10) * 4;
          iVar13 = 0;
          uVar11 = 1;
          while (iVar13 < iVar6) {
            cVar8 = NvStripifier::IsDegenerate
                              (*(NvFaceInfo **)(*(int *)(*(int *)(*param_2 + iVar18) + 0xc) + iVar7)
                              );
            if (cVar8 == '\0') {
              uVar11 = 0;
              iVar13 = iVar13 + 1;
              local_ec = local_ec & 0xffffff;
              iVar21 = *(int *)(*(int *)(*param_2 + iVar18) + 0xc) + iVar7;
              iVar7 = iVar7 + 4;
              std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                        (ZEXT48(local_d0) + 0xc,iVar21,local_ec);
            }
            else if ((uVar11 & 0xff) == 0) {
              local_e8 = local_e8 & 0xffffff;
              iVar21 = *(int *)(*(int *)(*param_2 + iVar18) + 0xc) + iVar7;
              iVar7 = iVar7 + 4;
              std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                        (ZEXT48(local_d0) + 0xc,iVar21,local_e8);
            }
            else {
              iVar7 = iVar7 + 4;
            }
          }
          local_e4 = local_e4 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (&local_c4,&local_d0,local_e4);
        }
      }
      else {
        local_d0 = operator_new(0x28);
        if (local_d0 != (undefined4 *)0x0) {
          *local_d0 = 0;
          local_d0[1] = 0;
          *(undefined1 *)(local_d0 + 2) = 0;
          local_d0[3] = 0;
          local_d0[4] = 0;
          local_d0[5] = 0;
          local_d0[6] = 0;
          local_d0[7] = 0xffffffff;
          *(undefined1 *)(local_d0 + 8) = 0;
          local_d0[9] = 0;
        }
        lVar15 = 0;
        for (uVar20 = 0; uVar20 < *(uint *)(*(int *)(*param_2 + iVar18) + 0x10); uVar20 = uVar20 + 1
            ) {
          local_e0 = local_e0 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (ZEXT48(local_d0) + 0xc,
                     (ulonglong)*(uint *)(*(int *)(*param_2 + iVar18) + 0xc) + lVar15,local_e0);
          lVar15 = lVar15 + 4;
        }
        local_dc = local_dc & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (&local_c4,&local_d0,local_dc);
      }
      iVar18 = iVar18 + 4;
    }
  }
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  NvStripifier::RemoveSmallStrips(param_1,(vector *)&local_c4,(vector *)&local_b8,pvStack00000028);
  *(undefined4 *)(iStack00000020 + 4) = 0;
  if (local_b4 != 0) {
    pVVar4 = operator_new(8);
    if (pVVar4 != (VertexCache *)0x0) {
      iVar10 = *(int *)(param_1 + 0xc);
      *(int *)(pVVar4 + 4) = iVar10;
      pvVar5 = operator_new__(iVar10 << 2);
      *(void **)pVVar4 = pvVar5;
      iVar10 = 0;
      for (iVar18 = 0; iVar18 < *(int *)(pVVar4 + 4); iVar18 = iVar18 + 1) {
        *(undefined4 *)(*(int *)pVVar4 + iVar10) = 0xffffffff;
        iVar10 = iVar10 + 4;
      }
    }
    dVar25 = 10000.0;
    dVar26 = 4503601774854144.0;
    dVar27 = 4503599627370496.0;
    uVar11 = 0;
    iVar10 = 0;
    for (uVar14 = 0; (uVar14 & 0xffffffff) < (ulonglong)local_b4; uVar14 = uVar14 + 1) {
      uVar19 = 0;
      uVar20 = 0;
      iVar18 = 0;
      while( true ) {
        uVar2 = *(uint *)(*(int *)(local_b8 + iVar10) + 0x10);
        if (uVar2 <= uVar20) break;
        iVar6 = NvStripifier::NumNeighbors
                          (param_1,*(NvFaceInfo **)
                                    (*(int *)(*(int *)(local_b8 + iVar10) + 0xc) + iVar18),
                           pvStack00000024);
        uVar19 = uVar19 + iVar6;
        uVar20 = uVar20 + 1;
        iVar18 = iVar18 + 4;
      }
      uStack_8c = uVar19 ^ 0x80000000;
      local_90 = 0x43300000;
      local_88 = 0x43300000;
      dVar24 = (double)((float)((double)CONCAT44(0x43300000,uStack_8c) - dVar26) /
                       (float)((double)CONCAT44(0x43300000,uVar2) - dVar27));
      if (dVar24 < dVar25) {
        uVar11 = uVar14;
        dVar25 = dVar24;
      }
      iVar10 = iVar10 + 4;
      uStack_84 = uVar2;
    }
    lVar15 = (uVar11 & 0x3fffffff) * 4;
    iVar10 = (int)lVar15;
    NvStripifier::UpdateCacheStrip(param_1,pVVar4,*(NvStripInfo **)(local_b8 + iVar10));
    local_d8 = local_d8 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (iStack00000020,(ulonglong)local_b8 + lVar15,local_d8);
    dVar25 = -1.0;
    *(undefined1 *)(*(int *)(local_b8 + iVar10) + 0x20) = 1;
    uVar12 = 0;
    uVar11 = (ulonglong)*(uint *)(*(int *)(local_b8 + iVar10) + 0x10) & 1 ^ 1;
    while( true ) {
      iVar10 = 0;
      dVar26 = -1.0;
      for (uVar20 = 0; uVar20 < local_b4; uVar20 = uVar20 + 1) {
        dVar27 = dVar26;
        uVar19 = unaff_r30;
        if ((((*(NvStripInfo **)(local_b8 + iVar10))[0x20] == (NvStripInfo)0x0) &&
            (dVar27 = (double)NvStripifier::CalcNumHitsStrip
                                        (param_1,pVVar4,*(NvStripInfo **)(local_b8 + iVar10)),
            uVar19 = uVar20, dVar27 <= dVar26)) &&
           (bVar1 = dVar26 <= dVar27, dVar27 = dVar26, uVar19 = unaff_r30, bVar1)) {
          iVar6 = *(int *)(local_b8 + iVar10);
          iVar18 = *(int *)(iVar6 + 0x10);
          piVar3 = (int *)**(int **)(iVar6 + 0xc);
          local_a0 = piVar3[2];
          local_a4 = piVar3[1];
          local_a8 = *piVar3;
          local_9c = 0xffffffff;
          local_98 = 0xffffffff;
          local_94 = 0xffffffff;
          if (1 < iVar18) {
            iVar7 = NvStripifier::GetUniqueVertexInB
                              ((NvFaceInfo *)(*(int **)(iVar6 + 0xc))[1],(NvFaceInfo *)&local_a8);
            iVar13 = local_a8;
            if (iVar7 == local_a4) {
              local_a8 = local_a4;
              local_a4 = iVar13;
            }
            else if (iVar7 == local_a0) {
              local_a8 = local_a0;
              local_a0 = iVar13;
            }
            if (((2 < iVar18) &&
                (NvStripifier::GetSharedVertices
                           (*(NvFaceInfo **)(*(int *)(iVar6 + 0xc) + 8),(NvFaceInfo *)&local_a8,
                            &local_cc,&local_c8), iVar18 = local_a4, local_cc == local_a4)) &&
               (local_c8 == -1)) {
              local_a4 = local_a0;
              local_a0 = iVar18;
            }
          }
          uVar14 = NvStripifier::IsCW(param_1,(NvFaceInfo *)**(undefined4 **)(iVar6 + 0xc),local_a8,
                                      local_a4);
          dVar27 = dVar26;
          if (uVar11 == (uVar14 & 0xff)) {
            uVar19 = uVar20;
          }
        }
        unaff_r30 = uVar19;
        iVar10 = iVar10 + 4;
        dVar26 = dVar27;
      }
      if (dVar25 == dVar26) break;
      iVar10 = unaff_r30 * 4;
      *(undefined1 *)(*(int *)(local_b8 + iVar10) + 0x20) = 1;
      NvStripifier::UpdateCacheStrip(param_1,pVVar4,*(NvStripInfo **)(local_b8 + iVar10));
      local_d4 = CONCAT13((char)uVar12,local_d4._1_3_);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (iStack00000020,local_b8 + iVar10,local_d4);
      if ((*(uint *)(*(int *)(local_b8 + iVar10) + 0x10) & 1) != 0) {
        uVar11 = (ulonglong)(LZCOUNT((int)uVar11) << 0x20) >> 0x25;
      }
    }
    if (pVVar4 != (VertexCache *)0x0) {
      operator_delete__(*(void **)pVVar4);
      *(undefined4 *)pVVar4 = 0;
      operator_delete(pVVar4);
    }
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_b8);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_c4);
  return;
}



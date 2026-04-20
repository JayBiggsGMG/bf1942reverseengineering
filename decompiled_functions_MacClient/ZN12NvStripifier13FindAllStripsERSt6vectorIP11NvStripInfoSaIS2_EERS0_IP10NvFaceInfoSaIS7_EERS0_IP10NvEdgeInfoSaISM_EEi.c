/*
 * Program: Battlefield 1942
 * Function: __ZN12NvStripifier13FindAllStripsERSt6vectorIP11NvStripInfoSaIS2_EERS0_IP10NvFaceInfoSaIS7_EERS0_IP10NvEdgeInfoSaISM_EEi
 * Entry: 0036a1a4
 * Naming: semantic
 */


void __ZN12NvStripifier13FindAllStripsERSt6vectorIP11NvStripInfoSaIS2_EERS0_IP10NvFaceInfoSaIS7_EERS0_IP10NvEdgeInfoSaISM_EEi
               (NvStripifier *param_1,vector *param_2,vector *param_3,vector *param_4,int param_5)

{
  void *pvVar1;
  vector *pvVar2;
  int *piVar3;
  node *pnVar4;
  undefined4 uVar5;
  char cVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  vector *pvVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  vector *pvStack0000001c;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  undefined4 *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  undefined4 *local_a4;
  undefined4 *local_a0;
  undefined4 *local_9c;
  vector *local_98;
  void *local_94;
  void *local_90 [2];
  void *apvStack_88 [2];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  vector local_6c;
  int local_68;
  
  local_68 = param_5 * 6;
  iVar8 = 0;
  iVar9 = 0;
  uVar7 = 0;
  pvStack0000001c = param_2;
  do {
    if ((uVar7 & 0xff) != 0) {
      return;
    }
    pvVar2 = (vector *)
             ___cxa_vec_new(local_68,0xc,4,
                            std::vector<NvStripInfo*,std::allocator<NvStripInfo*>>::vector,
                            std::vector<NvStripInfo*,std::allocator<NvStripInfo*>>::~vector);
    iVar10 = 0;
    local_78 = &local_7c;
    local_80 = 0;
    iVar14 = 0;
    local_7c = 0;
    for (iVar11 = 0; iVar11 < param_5; iVar11 = iVar11 + 1) {
      piVar3 = (int *)NvStripifier::FindGoodResetPoint(param_1,param_3,param_4);
      if (piVar3 == (int *)0x0) {
        uVar7 = 1;
        break;
      }
      pnVar4 = (node *)std::
                       __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                       ::tail((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                               *)&local_80);
      std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
      __generic_iterator<(__bool8)0>::__generic_iterator
                ((__generic_iterator<(__bool8)0> *)&local_94,pnVar4);
      pvVar1 = local_94;
      std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
      find<void_const*>(local_90);
      if (local_90[0] == pvVar1) {
        std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
        insert_one(apvStack_88);
        uVar5 = NvStripifier::FindEdgeInfo(param_4,*piVar3,piVar3[1]);
        local_b0 = operator_new(0x28);
        if (local_b0 != (undefined4 *)0x0) {
          *local_b0 = piVar3;
          local_b0[1] = uVar5;
          *(undefined1 *)(local_b0 + 2) = 1;
          local_b0[3] = 0;
          local_b0[4] = 0;
          local_b0[5] = 0;
          local_b0[6] = iVar9;
          iVar9 = iVar9 + 1;
          local_b0[7] = iVar8;
          iVar8 = iVar8 + 1;
          *(undefined1 *)(local_b0 + 8) = 0;
          local_b0[9] = 0;
        }
        local_d0 = local_d0 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (pvVar2 + iVar14,&local_b0,local_d0);
        uVar5 = NvStripifier::FindEdgeInfo(param_4,*piVar3,piVar3[1]);
        local_ac = operator_new(0x28);
        if (local_ac != (undefined4 *)0x0) {
          *local_ac = piVar3;
          local_ac[1] = uVar5;
          *(undefined1 *)(local_ac + 2) = 0;
          local_ac[3] = 0;
          local_ac[4] = 0;
          local_ac[5] = 0;
          local_ac[6] = iVar9;
          iVar9 = iVar9 + 1;
          local_ac[7] = iVar8;
          iVar8 = iVar8 + 1;
          *(undefined1 *)(local_ac + 8) = 0;
          local_ac[9] = 0;
        }
        local_cc = local_cc & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (pvVar2 + iVar14 + 0xc,&local_ac,local_cc);
        uVar5 = NvStripifier::FindEdgeInfo(param_4,piVar3[1],piVar3[2]);
        local_a8 = operator_new(0x28);
        if (local_a8 != (undefined4 *)0x0) {
          *local_a8 = piVar3;
          local_a8[1] = uVar5;
          *(undefined1 *)(local_a8 + 2) = 1;
          local_a8[3] = 0;
          local_a8[4] = 0;
          local_a8[5] = 0;
          local_a8[6] = iVar9;
          iVar9 = iVar9 + 1;
          local_a8[7] = iVar8;
          iVar8 = iVar8 + 1;
          *(undefined1 *)(local_a8 + 8) = 0;
          local_a8[9] = 0;
        }
        local_c8 = local_c8 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (pvVar2 + iVar14 + 0x18,&local_a8,local_c8);
        uVar5 = NvStripifier::FindEdgeInfo(param_4,piVar3[1],piVar3[2]);
        local_a4 = operator_new(0x28);
        if (local_a4 != (undefined4 *)0x0) {
          *local_a4 = piVar3;
          local_a4[1] = uVar5;
          *(undefined1 *)(local_a4 + 2) = 0;
          local_a4[3] = 0;
          local_a4[4] = 0;
          local_a4[5] = 0;
          local_a4[6] = iVar9;
          iVar9 = iVar9 + 1;
          local_a4[7] = iVar8;
          iVar8 = iVar8 + 1;
          *(undefined1 *)(local_a4 + 8) = 0;
          local_a4[9] = 0;
        }
        local_c4 = local_c4 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (pvVar2 + iVar14 + 0x24,&local_a4,local_c4);
        uVar5 = NvStripifier::FindEdgeInfo(param_4,piVar3[2],*piVar3);
        local_a0 = operator_new(0x28);
        if (local_a0 != (undefined4 *)0x0) {
          *local_a0 = piVar3;
          local_a0[1] = uVar5;
          *(undefined1 *)(local_a0 + 2) = 1;
          local_a0[3] = 0;
          local_a0[4] = 0;
          local_a0[5] = 0;
          local_a0[6] = iVar9;
          iVar9 = iVar9 + 1;
          local_a0[7] = iVar8;
          iVar8 = iVar8 + 1;
          *(undefined1 *)(local_a0 + 8) = 0;
          local_a0[9] = 0;
        }
        local_c0 = local_c0 & 0xffffff;
        iVar12 = iVar14 + 0x3c;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (pvVar2 + iVar14 + 0x30,&local_a0,local_c0);
        uVar5 = NvStripifier::FindEdgeInfo(param_4,piVar3[2],*piVar3);
        local_9c = operator_new(0x28);
        if (local_9c != (undefined4 *)0x0) {
          *local_9c = piVar3;
          local_9c[1] = uVar5;
          *(undefined1 *)(local_9c + 2) = 0;
          local_9c[3] = 0;
          local_9c[4] = 0;
          local_9c[5] = 0;
          local_9c[6] = iVar9;
          iVar9 = iVar9 + 1;
          local_9c[7] = iVar8;
          iVar8 = iVar8 + 1;
          *(undefined1 *)(local_9c + 8) = 0;
          local_9c[9] = 0;
        }
        local_bc = local_bc & 0xffffff;
        iVar14 = iVar14 + 0x48;
        iVar10 = iVar10 + 6;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (pvVar2 + iVar12,&local_9c,local_bc);
      }
    }
    pvVar13 = pvVar2;
    for (iVar11 = 0; iVar11 < iVar10; iVar11 = iVar11 + 1) {
      NvStripInfo::Build((vector *)**(undefined4 **)pvVar13,param_4);
      local_98 = (vector *)**(int **)pvVar13;
      uVar5 = *(undefined4 *)(local_98 + 0x1c);
      local_74 = 0;
      local_70 = 0;
      local_6c = (vector)0x0;
      while (cVar6 = NvStripifier::FindTraversal
                               (param_1,param_3,param_4,(NvStripInfo *)local_98,
                                (NvStripStartInfo *)&local_74), cVar6 != '\0') {
        local_98 = operator_new(0x28);
        if (local_98 != (vector *)0x0) {
          *(undefined4 *)local_98 = local_74;
          *(undefined4 *)(local_98 + 4) = local_70;
          local_98[8] = local_6c;
          *(undefined4 *)(local_98 + 0xc) = 0;
          *(undefined4 *)(local_98 + 0x10) = 0;
          *(undefined4 *)(local_98 + 0x14) = 0;
          *(int *)(local_98 + 0x18) = iVar9;
          iVar9 = iVar9 + 1;
          *(undefined4 *)(local_98 + 0x1c) = uVar5;
          local_98[0x20] = (vector)0x0;
          *(undefined4 *)(local_98 + 0x24) = 0;
        }
        NvStripInfo::Build(local_98,param_4);
        local_b8 = local_b8 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (pvVar13,&local_98,local_b8);
      }
      pvVar13 = pvVar13 + 0xc;
    }
    dVar18 = 0.0;
    iVar11 = 0;
    pvVar13 = pvVar2;
    for (iVar14 = 0; iVar14 < iVar10; iVar14 = iVar14 + 1) {
      dVar17 = (double)NvStripifier::AvgStripSize(param_1,pvVar13);
      if (dVar18 < dVar17) {
        dVar18 = dVar17;
        iVar11 = iVar14;
      }
      pvVar13 = pvVar13 + 0xc;
    }
    NvStripifier::CommitStrips(param_1,pvStack0000001c,pvVar2 + iVar11 * 0xc);
    pvVar13 = pvVar2;
    for (iVar14 = 0; iVar14 < iVar10; iVar14 = iVar14 + 1) {
      if (iVar14 != iVar11) {
        iVar12 = *(int *)(pvVar13 + 4);
        iVar16 = 0;
        for (iVar15 = 0; iVar15 < iVar12; iVar15 = iVar15 + 1) {
          pvVar1 = *(void **)(*(int *)pvVar13 + iVar16);
          if (pvVar1 != (void *)0x0) {
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                      ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)
                       ((int)pvVar1 + 0xc));
            operator_delete(pvVar1);
          }
          iVar16 = iVar16 + 4;
        }
      }
      pvVar13 = pvVar13 + 0xc;
    }
    ___cxa_vec_delete(pvVar2,0xc,4,std::vector<NvStripInfo*,std::allocator<NvStripInfo*>>::~vector);
    std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
    ~__tree_deleter((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                     *)&local_80);
  } while( true );
}



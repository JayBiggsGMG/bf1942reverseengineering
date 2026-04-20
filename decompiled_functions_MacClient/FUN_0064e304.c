/*
 * Program: Battlefield 1942
 * Function: FUN_0064e304
 * Entry: 0064e304
 * Naming: address-based
 */


void FUN_0064e304(uint *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar6;
  ulonglong uVar5;
  ulonglong uVar7;
  uint uVar9;
  ulonglong uVar8;
  int iVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  uint local_d0;
  uint local_cc;
  ulong local_c8;
  __tree_node_base *local_c4;
  int local_c0;
  int local_b8;
  char local_b4;
  float local_b0;
  uint local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  __tree_node_base *local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  __deque_imp<unsigned_int,std::allocator<unsigned_int>,(__bool8)1> a_Stack_60 [16];
  uint local_50;
  uint local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  
  uVar11 = 0;
  local_c8 = 0;
  iVar10 = 0xc;
  for (uVar9 = 1; uVar9 < param_1[1]; uVar9 = uVar9 + 1) {
    pfVar4 = (float *)(*param_1 + uVar11 * 0xc);
    pfVar6 = (float *)(*param_1 + iVar10);
    fVar1 = pfVar4[2];
    fVar2 = pfVar6[2];
    if ((fVar2 < fVar1) || ((fVar2 == fVar1 && (*pfVar4 < *pfVar6)))) {
      uVar11 = uVar9;
      local_c8 = uVar9;
    }
    iVar10 = iVar10 + 0xc;
  }
  local_a0 = (__tree_node_base *)&local_a4;
  local_a8 = 0;
  local_a4 = 0;
  pfVar6 = (float *)(*param_1 + uVar11 * 0xc);
  dVar14 = 0.0010000000474974513;
  iVar10 = 0;
  for (uVar11 = 0; uVar11 < param_1[1]; uVar11 = uVar11 + 1) {
    if (uVar11 != local_c8) {
      iVar3 = *param_1 + iVar10;
      local_94 = *(float *)(iVar3 + 8) - pfVar6[2];
      local_9c = *(float *)(iVar10 + *param_1) - *pfVar6;
      local_98 = *(float *)(iVar3 + 4) - pfVar6[1];
      dVar13 = (double)(local_9c * local_9c + local_94 * local_94);
      local_78 = local_9c;
      local_74 = local_98;
      local_70 = local_94;
      if (dVar14 <= dVar13) {
        dVar12 = (double)_sqrt(dVar13);
        local_b0 = local_9c / (float)dVar12;
        local_ac = uVar11;
        __ZNSt14__tree_deleterISt4pairIKfjENSt18__map_do_transformIfjN4dice2bf2ai22_unnamed_LocalMap_cpp_14FloatPredicateESaIS2_ELu7__bool80EE13value_compareESaIS2_EE10insert_oneERKS2_
                  (&local_b8,&local_a8,&local_b0);
        local_c0 = local_b8;
        if (local_b4 == '\0') {
          pfVar4 = (float *)(*param_1 + *(int *)(local_b8 + 0x10) * 0xc);
          local_88 = pfVar4[2] - pfVar6[2];
          local_90 = *pfVar4 - *pfVar6;
          local_8c = pfVar4[1] - pfVar6[1];
          local_6c = local_90;
          local_68 = local_8c;
          local_64 = local_88;
          if ((double)(local_90 * local_90 + local_88 * local_88) < dVar13) {
            *(uint *)(local_b8 + 0x10) = uVar11;
          }
        }
      }
    }
    iVar10 = iVar10 + 0xc;
  }
  local_c4 = local_a0;
  if (local_a0 == (__tree_node_base *)&local_a4) {
    param_1[1] = 0;
    __ZNSt14__tree_deleterISt4pairIKfjENSt18__map_do_transformIfjN4dice2bf2ai22_unnamed_LocalMap_cpp_14FloatPredicateESaIS2_ELu7__bool80EE13value_compareESaIS2_EED2Ev
              (&local_a8);
  }
  else {
    std::__deque_imp<unsigned_int,std::allocator<unsigned_int>,(__bool8)1>::__deque_imp(a_Stack_60);
    std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_front
              ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)a_Stack_60
               ,&local_c8);
    std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_front
              ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)a_Stack_60
               ,(ulong *)(local_c4 + 0x10));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_c4);
    dVar14 = 0.0;
    while ((local_c4 != (__tree_node_base *)&local_a4 && (1 < local_3c))) {
      uVar7 = (ulonglong)local_48 + (((ulonglong)local_40 + 1 << 0x20) >> 0x27);
      uVar8 = (ulonglong)*param_1;
      uVar5 = (ulonglong)local_48 + (ulonglong)(local_40 >> 7);
      dVar13 = (double)FUN_0064e2d0(uVar8 + (ulonglong)
                                            *(uint *)(*(int *)(local_44 +
                                                              (int)((uVar7 - (longlong)
                                                                             (int)((uVar7 & 
                                                  0xffffffff) / (ulonglong)local_50) *
                                                  (longlong)(int)local_50 & 0xffffffff) << 2)) +
                                                  ((uint)(((ulonglong)local_40 + 1 & 0xffffffff) <<
                                                         2) & 0x1fc)) * 0xc,
                                    uVar8 + (ulonglong)
                                            *(uint *)(*(int *)(local_44 +
                                                              (int)((uVar5 - (longlong)
                                                                             (int)((uVar5 & 
                                                  0xffffffff) / (ulonglong)local_50) *
                                                  (longlong)(int)local_50 & 0xffffffff) << 2)) +
                                                  (local_40 & 0x7f) * 4) * 0xc,
                                    uVar8 + (ulonglong)*(uint *)(local_c4 + 0x10) * 0xc);
      if (dVar13 <= dVar14) {
        std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_front
                  ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                   a_Stack_60);
      }
      else {
        std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_front
                  ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                   a_Stack_60,(ulong *)(local_c4 + 0x10));
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_c4);
      }
    }
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    if (local_3c != 0) {
      while (local_3c != 0) {
        local_d0 = local_d0 & 0xffffff;
        std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                  (&local_84,
                   (ulonglong)*param_1 +
                   (ulonglong)
                   *(uint *)(*(int *)(local_44 +
                                     ((local_48 + (local_40 >> 7)) -
                                     (int)(((ulonglong)local_48 + (ulonglong)(local_40 >> 7) &
                                           0xffffffff) / (ulonglong)local_50) * local_50) * 4) +
                            (local_40 & 0x7f) * 4) * 0xc,local_d0);
        std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_front
                  ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                   a_Stack_60);
      }
    }
    if (param_1 != &local_84) {
      local_cc = local_cc & 0xffffff;
      std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::
      assign<dice::ref2::Vec3_const*>
                (param_1,(ulonglong)local_84,(ulonglong)local_84 + (ulonglong)local_80 * 0xc,
                 local_cc);
    }
    std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
              ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)&local_84);
    std::__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::
    ~__deque_deleter_common
              ((__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)a_Stack_60);
    __ZNSt14__tree_deleterISt4pairIKfjENSt18__map_do_transformIfjN4dice2bf2ai22_unnamed_LocalMap_cpp_14FloatPredicateESaIS2_ELu7__bool80EE13value_compareESaIS2_EED2Ev
              (&local_a8);
  }
  return;
}



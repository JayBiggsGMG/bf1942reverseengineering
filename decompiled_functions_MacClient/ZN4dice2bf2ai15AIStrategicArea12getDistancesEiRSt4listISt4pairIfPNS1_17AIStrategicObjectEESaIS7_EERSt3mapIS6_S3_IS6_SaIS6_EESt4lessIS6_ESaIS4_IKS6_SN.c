/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai15AIStrategicArea12getDistancesEiRSt4listISt4pairIfPNS1_17AIStrategicObjectEESaIS7_EERSt3mapIS6_S3_IS6_SaIS6_EESt4lessIS6_ESaIS4_IKS6_SN_EEERSL_IS6_fSP_SaIS4_ISQ_fEEEi
 * Entry: 0061c1f8
 * Naming: semantic
 */


void __ZN4dice2bf2ai15AIStrategicArea12getDistancesEiRSt4listISt4pairIfPNS1_17AIStrategicObjectEESaIS7_EERSt3mapIS6_S3_IS6_SaIS6_EESt4lessIS6_ESaIS4_IKS6_SN_EEERSL_IS6_fSP_SaIS4_ISQ_fEEEi
               (AIStrategicObject *param_1,int param_2,
               __list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
               *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar6;
  float *pfVar4;
  float *pfVar5;
  int *piVar7;
  __list_imp<void_const*,std::allocator<void_const*>> *p_Var8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined4 local_1c0;
  __tree_node_base *local_1bc;
  int local_1b8;
  undefined1 local_1b4 [4];
  undefined1 auStack_1b0 [4];
  undefined4 local_1ac;
  undefined1 *local_1a8;
  undefined1 auStack_1a4 [4];
  undefined1 *local_1a0;
  int local_19c;
  undefined1 auStack_198 [4];
  undefined1 *local_194;
  int local_190;
  undefined1 auStack_18c [4];
  int local_188;
  int local_184;
  int local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined1 auStack_174 [4];
  undefined4 local_170;
  undefined1 auStack_16c [4];
  undefined4 local_168;
  undefined1 *local_164;
  undefined1 auStack_160 [4];
  int local_15c;
  undefined1 *local_158;
  undefined4 local_154;
  undefined1 auStack_150 [4];
  undefined4 local_14c;
  undefined1 *local_148;
  undefined1 auStack_144 [4];
  int local_140;
  undefined1 *local_13c;
  undefined1 auStack_138 [4];
  undefined4 local_134;
  undefined1 *local_130;
  undefined1 auStack_12c [4];
  undefined4 local_128;
  undefined1 *local_124;
  undefined1 auStack_120 [4];
  undefined4 local_11c;
  undefined1 *local_118;
  undefined1 auStack_114 [4];
  undefined4 local_110;
  undefined1 *local_10c;
  float local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 auStack_f0 [8];
  pair apStack_e8 [8];
  undefined1 auStack_e0 [8];
  int local_d8;
  undefined1 auStack_d4 [4];
  int local_d0;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_cc [4];
  undefined1 auStack_c8 [4];
  undefined4 local_c4;
  AIStrategicObject *local_c0;
  AIStrategicObject *local_bc;
  float local_b8;
  AIStrategicObject *local_b0;
  __list_imp<void_const*,std::allocator<void_const*>> a_Stack_ac [4];
  undefined1 auStack_a8 [4];
  undefined4 local_a4;
  AIStrategicObject *local_a0;
  __list_imp<void_const*,std::allocator<void_const*>> a_Stack_9c [4];
  undefined1 auStack_98 [4];
  undefined4 local_94;
  int local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_80;
  __list_imp<void_const*,std::allocator<void_const*>> a_Stack_7c [4];
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined4 local_70;
  __list_imp<void_const*,std::allocator<void_const*>> a_Stack_6c [4];
  undefined1 auStack_68 [4];
  undefined4 local_64;
  
  std::__list_deleter<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>
  ::__list_deleter((__list_deleter<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>
                    *)&local_d8);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_cc);
  local_1ac = local_c4;
  local_1a8 = auStack_c8;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_1b0,a_Stack_cc,&local_1ac,&local_1a8);
  cVar6 = dice::bf::ai::AIStrategicObject::allowsSomeVehicleGroups(param_1,param_6);
  if (cVar6 == '\0') {
    local_168 = local_c4;
    local_164 = auStack_c8;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_16c,a_Stack_cc,&local_168,&local_164);
    local_158 = auStack_d4;
    local_15c = local_d0;
    std::
    __list_deleter<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>::
    erase(auStack_160,&local_d8,&local_15c,&local_158);
  }
  else {
    local_b8 = 0.0;
    local_1a0 = auStack_d4;
    local_c0 = param_1;
    local_bc = param_1;
    std::
    __list_deleter<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>::
    insert(auStack_1a4,&local_d8,&local_1a0,&local_c0);
    local_b0 = param_1;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
              ((allocator *)a_Stack_ac);
    std::__list_imp<void_const*,std::allocator<void_const*>>::
    init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
              (a_Stack_ac,local_c4,auStack_c8);
    local_a0 = local_b0;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
              ((allocator *)a_Stack_9c);
    std::__list_imp<void_const*,std::allocator<void_const*>>::
    init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
              (a_Stack_9c,local_a4,auStack_a8);
    __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE10insert_oneERKSM_
              (auStack_f0,param_4,&local_a0);
    local_130 = auStack_98;
    local_134 = local_94;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_138,a_Stack_9c,&local_134,&local_130);
    local_124 = auStack_a8;
    local_128 = local_a4;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_12c,a_Stack_ac,&local_128,&local_124);
    if (local_d8 != 0) {
      dVar11 = 1.100000023841858;
      dVar12 = 5.0;
      iVar3 = local_d0;
      while (local_d8 != 0) {
        __ZNKSt14__tree_deleterISt4pairIKPKvmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
                  (&local_19c,param_5,iVar3 + 8);
        iVar9 = local_19c;
        if (((local_19c == param_5 + 4) || (*(float *)(iVar3 + 0x10) < *(float *)(local_19c + 0x10))
            ) && (cVar6 = dice::bf::ai::AIStrategicObject::allowsSomeVehicleGroups
                                    (*(AIStrategicObject **)(iVar3 + 8),param_6), cVar6 != '\0')) {
          iVar1 = *(int *)(iVar3 + 8);
          piVar7 = *(int **)(iVar1 + 0x120);
          if (piVar7 != piVar7 + *(int *)(iVar1 + 0x124)) {
            for (; piVar7 != (int *)(*(int *)(iVar1 + 0x120) + *(int *)(iVar1 + 0x124) * 4);
                piVar7 = piVar7 + 1) {
              pfVar4 = (float *)(**(code **)(*(int *)*piVar7 + 0xc))((int *)*piVar7,param_2);
              pfVar5 = (float *)(**(code **)(**(int **)(iVar3 + 8) + 0xc))
                                          (*(int **)(iVar3 + 8),param_2);
              local_104 = pfVar4[1] - pfVar5[1];
              local_108 = *pfVar4 - *pfVar5;
              dVar10 = (double)_sqrt((double)(local_108 * local_108 + local_104 * local_104));
              local_90 = *piVar7;
              dVar10 = (double)(float)dVar10;
              iVar2 = *(int *)(param_2 * 4 + local_90 + 0x70);
              if (iVar2 == 2) {
                dVar10 = (double)(float)(dVar10 * dVar11);
              }
              else if (iVar2 == 1) {
                dVar10 = (double)(float)(dVar10 * dVar12);
              }
              local_8c = *(undefined4 *)(iVar3 + 8);
              local_88 = (float)(dVar10 + (double)*(float *)(iVar3 + 0x10));
              local_194 = auStack_d4;
              std::
              __list_deleter<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>
              ::insert(auStack_198,&local_d8,&local_194,&local_90);
            }
          }
          if (iVar9 == param_5 + 4) {
            local_fc = *(undefined4 *)(iVar3 + 0x10);
            local_100 = *(undefined4 *)(iVar3 + 8);
            std::
            __tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
            ::insert_one(apStack_e8);
          }
          else {
            *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
          }
          __ZNKSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE4findIS2_EENSS_18__generic_iteratorILu7__bool80EEERKT_
                    (&local_184,param_4,iVar3 + 0xc);
          iVar1 = local_184;
          __ZNKSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE4findIS2_EENSS_18__generic_iteratorILu7__bool80EEERKT_
                    (&local_190,param_4,iVar3 + 8);
          iVar9 = local_190;
          if (local_190 == param_4 + 4) {
            local_80 = *(undefined4 *)(iVar3 + 8);
            std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                      ((allocator *)a_Stack_7c);
            std::__list_imp<void_const*,std::allocator<void_const*>>::
            init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
                      (a_Stack_7c,*(undefined4 *)(iVar1 + 0x18),iVar1 + 0x14);
            local_70 = local_80;
            std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                      ((allocator *)a_Stack_6c);
            std::__list_imp<void_const*,std::allocator<void_const*>>::
            init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
                      (a_Stack_6c,local_74,auStack_78);
            __ZNSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE10insert_oneERKSM_
                      (auStack_e0,param_4,&local_70);
            local_11c = local_64;
            local_118 = auStack_68;
            std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                      (auStack_120,a_Stack_6c,&local_11c,&local_118);
            local_110 = local_74;
            local_10c = auStack_78;
            std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                      (auStack_114,a_Stack_7c,&local_110,&local_10c);
            __ZNKSt14__tree_deleterISt4pairIKPKvSt4listIPN4dice2bf2ai17AIStrategicObjectESaIS9_EEESt20__base_value_compareIS2_SL_St4lessIS2_EESaISM_EE4findIS2_EENSS_18__generic_iteratorILu7__bool80EEERKT_
                      (&local_180,param_4,iVar3 + 8);
            iVar9 = local_180;
          }
          else {
            p_Var8 = (__list_imp<void_const*,std::allocator<void_const*>> *)(local_190 + 0x10);
            if (local_190 + 0x10 != iVar1 + 0x10) {
              local_178 = *(undefined4 *)(iVar1 + 0x10);
              local_17c = *(undefined4 *)p_Var8;
              std::__list_imp<void_const*,std::allocator<void_const*>>::advance_to
                        ((ulong)&local_154);
              std::__list_imp<void_const*,std::allocator<void_const*>>::
              do_assign<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
                        (p_Var8,*(undefined4 *)(iVar1 + 0x18),local_154,iVar1 + 0x14);
            }
          }
          local_170 = *(undefined4 *)(iVar9 + 0x18);
          std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                    (auStack_174,iVar9 + 0x10,&local_170,iVar3 + 8);
        }
        std::
        __list_deleter<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>
        ::erase(&local_1b8,&local_d8,local_1b4);
        iVar3 = local_1b8;
      }
    }
    local_1bc = *(__tree_node_base **)(param_5 + 8);
    while (local_1bc != (__tree_node_base *)(param_5 + 4)) {
      local_f8 = *(undefined4 *)(local_1bc + 0x10);
      local_f4 = *(undefined4 *)(local_1bc + 0xc);
      local_188 = (int)_param_3 + 4;
      std::
      __list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
      ::insert(auStack_18c,(undefined8)_param_3,&local_188,&local_f8);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_1bc);
    }
    std::
    __list_deleter<std::pair<float,dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<float,dice::bf::ai::AIStrategicObject*>>>
    ::sort<std::less<std::pair<float,dice::bf::ai::AIStrategicObject*>>>(_param_3,local_1c0);
    local_14c = local_c4;
    local_148 = auStack_c8;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_150,a_Stack_cc,&local_14c,&local_148);
    local_140 = local_d0;
    local_13c = auStack_d4;
    std::
    __list_deleter<dice::bf::ai::ObjectSearchInfo,std::allocator<dice::bf::ai::ObjectSearchInfo>>::
    erase(auStack_144,&local_d8,&local_140,&local_13c);
  }
  return;
}



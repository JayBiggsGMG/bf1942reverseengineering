/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategicMap::createStrategicCell
 * Entry: 006544c8
 * Naming: semantic
 */


/* dice::bf::ai::StrategicMap::createStrategicCell(dice::bf::ai::MapPos const&) */

void __thiscall dice::bf::ai::StrategicMap::createStrategicCell(StrategicMap *this,MapPos *param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  char cVar9;
  uint *puVar7;
  int *piVar8;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  uint local_1190;
  undefined1 auStack_118c [4];
  uint local_1188;
  uint local_1184;
  int local_1180;
  uint local_117c;
  int local_1178;
  uint local_1174;
  uint local_1170;
  int local_116c;
  uint local_1168;
  int local_1164;
  uint local_1160;
  void *local_115c;
  __tree_node_base *local_1158;
  __tree_node_base *local_1154;
  pair<unsigned_int,unsigned_int> apStack_1150 [8];
  pair<int,int> apStack_1148 [8];
  pair<unsigned_int,unsigned_int> apStack_1140 [8];
  pair<int,int> apStack_1138 [8];
  pair<unsigned_int,unsigned_int> apStack_1130 [8];
  pair<int,int> apStack_1128 [8];
  pair<unsigned_int,unsigned_int> apStack_1120 [8];
  pair<int,int> apStack_1118 [8];
  pair<unsigned_int,unsigned_int> apStack_1110 [8];
  pair<int,int> apStack_1108 [8];
  uint local_1100;
  undefined4 local_10fc;
  __tree_node_base *local_10f8;
  uint local_10f4;
  uint local_10f0;
  uint local_10ec;
  uint *local_10e8;
  uint local_10e4;
  undefined4 local_10e0;
  int local_10d8;
  uint local_10d4;
  uint local_10d0;
  uint local_10cc;
  int local_10c8 [3];
  int local_10bc [3];
  int local_10b0 [3];
  int local_10a4 [3];
  uint local_1098;
  uint local_1094;
  uint local_1090;
  list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  alStack_108c [12];
  byte local_1080 [4];
  undefined4 local_107c;
  uint local_1078;
  uint local_1074;
  undefined4 local_1070;
  byte *local_106c;
  uint local_1068;
  undefined4 local_1064;
  uint local_1060;
  undefined4 local_105c;
  byte local_1058 [4184];
  
  local_1160 = 0x1000;
  local_115c = operator_new__(0x200);
  uVar5 = 0;
  uVar12 = (ulonglong)(local_1160 >> 5) -
           ((longlong)(-((ulonglong)local_1160 & 0x1f) << 0x20) >> 0x3f);
  if (uVar12 != 0) {
    if (8 < uVar12) {
      uVar20 = (uVar12 - 1 << 0x20) >> 0x23;
      iVar11 = 0;
      uVar3 = uVar12 - 8 & 0xffffffff;
      while (uVar3 != 0) {
        uVar5 = uVar5 + 8;
        *(undefined4 *)((int)local_115c + iVar11) = 0;
        *(undefined4 *)((int)local_115c + iVar11 + 4) = 0;
        *(undefined4 *)((int)local_115c + iVar11 + 8) = 0;
        *(undefined4 *)((int)local_115c + iVar11 + 0xc) = 0;
        *(undefined4 *)((int)local_115c + iVar11 + 0x10) = 0;
        *(undefined4 *)((int)local_115c + iVar11 + 0x14) = 0;
        *(undefined4 *)((int)local_115c + iVar11 + 0x18) = 0;
        *(undefined4 *)((int)local_115c + iVar11 + 0x1c) = 0;
        iVar11 = iVar11 + 0x20;
        uVar20 = uVar20 - 1;
        uVar3 = uVar20;
      }
    }
    lVar4 = uVar12 - uVar5;
    lVar6 = (uVar5 & 0x3fffffff) << 2;
    if ((uVar5 & 0xffffffff) < uVar12) {
      do {
        *(undefined4 *)((int)local_115c + (int)lVar6) = 0;
        lVar6 = lVar6 + 4;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
  }
  local_106c = local_1058;
  local_105c = *(undefined4 *)(this + 0x14);
  uVar1 = *(uint *)(param_1 + 8) & 0xffffffc0;
  uVar2 = *(uint *)param_1 & 0xffffffc0;
  lVar4 = 0x80;
  local_1064 = 0;
  pbVar15 = local_106c;
  do {
    *pbVar15 = 0xff;
    pbVar15[1] = 0xff;
    pbVar15[2] = 0xff;
    pbVar15[3] = 0xff;
    pbVar15[4] = 0xff;
    pbVar15[5] = 0xff;
    pbVar15[6] = 0xff;
    pbVar15[7] = 0xff;
    pbVar15[8] = 0xff;
    pbVar15[9] = 0xff;
    pbVar15[10] = 0xff;
    pbVar15[0xb] = 0xff;
    pbVar15[0xc] = 0xff;
    pbVar15[0xd] = 0xff;
    pbVar15[0xe] = 0xff;
    pbVar15[0xf] = 0xff;
    pbVar15[0x10] = 0xff;
    pbVar15[0x11] = 0xff;
    pbVar15[0x12] = 0xff;
    pbVar15[0x13] = 0xff;
    pbVar15[0x14] = 0xff;
    pbVar15[0x15] = 0xff;
    pbVar15[0x16] = 0xff;
    pbVar15[0x17] = 0xff;
    pbVar15[0x18] = 0xff;
    pbVar15[0x19] = 0xff;
    pbVar15[0x1a] = 0xff;
    pbVar15[0x1b] = 0xff;
    pbVar15[0x1c] = 0xff;
    pbVar15[0x1d] = 0xff;
    pbVar15[0x1e] = 0xff;
    pbVar15[0x1f] = 0xff;
    pbVar15 = pbVar15 + 0x20;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  iVar13 = 0;
  local_1100 = 0;
  local_10fc = 0;
  bVar17 = 0;
  uVar18 = 0;
  iVar11 = 1 << (*(uint *)(&DAT_0000c4a4 + *(int *)(this + 0x14)) & 0x3f);
  local_10f8 = (__tree_node_base *)&local_10fc;
  local_1068 = uVar2;
  local_1060 = uVar1;
  do {
    if (0x3f < uVar18) {
      local_10e8 = (uint *)0x0;
      local_10e4 = 0;
      local_10e0 = 0;
      iVar13 = *(int *)(this + 0xc);
      iVar14 = (((*(int *)(param_1 + 8) >> 6) << (*(uint *)(this + 0x18) & 0x3f)) +
               (*(int *)param_1 >> 6)) * 0x10;
      *(undefined4 *)(iVar13 + iVar14) = 0;
      iVar13 = iVar13 + iVar14;
      *(undefined1 *)(iVar13 + 4) = 0;
      *(undefined1 *)(iVar13 + 5) = 0;
      *(undefined1 *)(iVar13 + 6) = 0;
      *(undefined1 *)(iVar13 + 7) = 0;
      *(undefined1 *)(iVar13 + 8) = 0;
      *(undefined1 *)(iVar13 + 9) = 0;
      *(undefined1 *)(iVar13 + 10) = 0;
      *(undefined1 *)(iVar13 + 0xb) = 0;
      *(undefined1 *)(iVar13 + 0xc) = 0;
      if (4 < local_1100) {
        *(byte *)(iVar13 + 4) = *(byte *)(iVar13 + 4) & 0x3f | 0x40;
      }
      uVar18 = 0;
      iVar14 = 0;
      local_1154 = (__tree_node_base *)&local_10fc;
      do {
        piVar8 = (int *)__ZN10Metrowerks7details19compressed_pair_impINSt23__multimap_do_transformIjN4dice2bf2ai26_unnamed_StrategicMap_cpp_8AreaInfoESt4lessIjESaISt4pairIKjS7_EELu7__bool80EE13value_compareEPNSt14__tree_deleterISM_SQ_SaISM_EE4nodeELi1EE6secondEv
                                  (&local_10f8);
        if (local_1154 == (__tree_node_base *)*piVar8) {
          *(byte *)(iVar13 + 0xc) = *(byte *)(iVar13 + 0xc) & ~((char)(1 << (uVar18 & 0x3f)) << 4);
        }
        else {
          local_1158 = local_1154;
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
                    (&local_1158);
          iVar16 = iVar13 + iVar14;
          *(byte *)(iVar16 + 4) =
               (byte)*(undefined4 *)(local_1158 + 0x14) & 0x3f | *(byte *)(iVar16 + 4) & 0xc0;
          local_1158 = local_1154;
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
                    (&local_1158);
          *(byte *)(iVar16 + 5) =
               (byte)*(undefined4 *)(local_1158 + 0x18) & 0x3f | *(byte *)(iVar16 + 4) & 0xc0;
          *(byte *)(iVar13 + 0xc) = *(byte *)(iVar13 + 0xc) | (char)(1 << (uVar18 & 0x3f)) << 4;
          local_1158 = local_1154;
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
                    (&local_1158);
          local_1190 = local_1190 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (&local_10e8,local_1158 + 0x10,local_1190);
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement
                    (&local_1154);
        }
        uVar18 = uVar18 + 1;
        iVar14 = iVar14 + 2;
      } while (uVar18 < 4);
      uVar18 = 0;
      iVar13 = 0;
      do {
        if (0x3f < uVar18) {
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                    ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_10e8);
          __ZNSt14__tree_deleterISt4pairIKjN4dice2bf2ai26_unnamed_StrategicMap_cpp_8AreaInfoEENSt23__multimap_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EED2Ev
                    (&local_1100);
          operator_delete__(local_115c);
          return;
        }
        pbVar15 = local_1058 + iVar13;
        iVar14 = uVar1 + uVar18;
        for (uVar19 = 0; uVar19 < 0x40; uVar19 = uVar19 + iVar11) {
          uVar12 = 0;
          puVar7 = local_10e8;
          for (uVar5 = (ulonglong)local_10e4; uVar5 != 0; uVar5 = uVar5 - 1) {
            if ((uint)*pbVar15 == *puVar7) {
              iVar16 = uVar2 + uVar19;
              local_10bc[1] = 0;
              local_10bc[0] = iVar16;
              local_10bc[2] = iVar14;
              uVar5 = (**(code **)(**(int **)(this + 0x10) + 0x10))
                                (*(int **)(this + 0x10),local_10bc);
              if ((uVar12 & 0xffffffff) != (uVar5 & 0xffffffff)) {
                local_10b0[1] = 0;
                local_10b0[0] = iVar16;
                local_10b0[2] = iVar14;
                (**(code **)(**(int **)(this + 0x10) + 0x10))(*(int **)(this + 0x10),local_10b0);
              }
              local_10a4[1] = 0;
              local_10a4[0] = iVar16;
              local_10a4[2] = iVar14;
              (**(code **)(**(int **)(this + 0x10) + 8))(*(int **)(this + 0x10),local_10a4,uVar12);
              break;
            }
            puVar7 = puVar7 + 1;
            uVar12 = uVar12 + 1;
          }
          pbVar15 = pbVar15 + iVar11;
        }
        iVar13 = iVar13 + iVar11 * 0x40;
        uVar18 = uVar18 + iVar11;
      } while( true );
    }
    for (uVar19 = 0; uVar19 < 0x40; uVar19 = uVar19 + iVar11) {
      if ((1 << (uVar19 + iVar13 & 0x1f) &
          *(uint *)((int)local_115c + (uVar19 + iVar13 >> 3 & 0x1ffffffc))) == 0) {
        piVar8 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(this + 0x14));
        local_10c8[0] = uVar2 + uVar19;
        local_10c8[1] = 0;
        local_10c8[2] = uVar1 + uVar18;
        iVar14 = (**(code **)(*piVar8 + 0x10))(piVar8,local_10c8);
        if (iVar14 == 0) {
          iVar14 = 0;
          local_1070 = 0x40;
          local_107c = 0;
          local_1080[0] = bVar17;
          local_1078 = uVar19;
          local_1074 = uVar18;
          std::
          list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
          ::list(alStack_108c);
          cVar9 = FUN_00654efc(local_1080,uVar19,uVar18);
          if (cVar9 == '\0') {
            local_1188 = uVar19;
            local_1184 = uVar18;
            std::pair<int,int>::pair(apStack_1148,(int *)&local_1188,(int *)&local_1184);
            std::pair<unsigned_int,unsigned_int>::pair<int,int>(apStack_1150,(pair *)apStack_1148);
            std::
            __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                         *)alStack_108c,(pair *)apStack_1150);
          }
          while (cVar9 = std::
                         __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                         ::empty((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                  *)alStack_108c), cVar9 == '\0') {
            puVar7 = (uint *)std::
                             __list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                             ::front((__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                      *)alStack_108c);
            uVar10 = *puVar7 + puVar7[1] * 0x40;
            cVar9 = BitBuffer::getBit((BitBuffer *)&local_1160,uVar10);
            if (cVar9 == '\0') {
              iVar14 = iVar14 + 1;
              BitBuffer::setBit((BitBuffer *)&local_1160,uVar10);
              cVar9 = FUN_00654d58(local_1080,*puVar7,puVar7[1]);
              if (cVar9 == '\0') {
                std::
                list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                ::~list(alStack_108c);
                goto LAB_00654a5c;
              }
              if (((*puVar7 - 1 < 0x40) &&
                  (cVar9 = BitBuffer::getBit((BitBuffer *)&local_1160,
                                             (*puVar7 + puVar7[1] * 0x40) - 1), cVar9 == '\0')) &&
                 (cVar9 = FUN_00654efc(local_1080,(ulonglong)*puVar7 - 1,puVar7[1]), cVar9 == '\0'))
              {
                local_117c = puVar7[1];
                local_1180 = *puVar7 - 1;
                std::pair<int,int>::pair(apStack_1138,&local_1180,(int *)&local_117c);
                std::pair<unsigned_int,unsigned_int>::pair<int,int>
                          (apStack_1140,(pair *)apStack_1138);
                std::
                __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                             *)alStack_108c,(pair *)apStack_1140);
              }
              if (((*puVar7 + 1 < 0x40) &&
                  (cVar9 = BitBuffer::getBit((BitBuffer *)&local_1160,*puVar7 + puVar7[1] * 0x40 + 1
                                            ), cVar9 == '\0')) &&
                 (cVar9 = FUN_00654efc(local_1080,(ulonglong)*puVar7 + 1,puVar7[1]), cVar9 == '\0'))
              {
                local_1174 = puVar7[1];
                local_1178 = *puVar7 + 1;
                std::pair<int,int>::pair(apStack_1128,&local_1178,(int *)&local_1174);
                std::pair<unsigned_int,unsigned_int>::pair<int,int>
                          (apStack_1130,(pair *)apStack_1128);
                std::
                __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                             *)alStack_108c,(pair *)apStack_1130);
              }
              if (((puVar7[1] - 1 < 0x40) &&
                  (cVar9 = BitBuffer::getBit((BitBuffer *)&local_1160,
                                             *puVar7 + (puVar7[1] - 1) * 0x40), cVar9 == '\0')) &&
                 (cVar9 = FUN_00654efc(local_1080,*puVar7,(ulonglong)puVar7[1] - 1), cVar9 == '\0'))
              {
                local_116c = puVar7[1] - 1;
                local_1170 = *puVar7;
                std::pair<int,int>::pair(apStack_1118,(int *)&local_1170,&local_116c);
                std::pair<unsigned_int,unsigned_int>::pair<int,int>
                          (apStack_1120,(pair *)apStack_1118);
                std::
                __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                             *)alStack_108c,(pair *)apStack_1120);
              }
              if (((puVar7[1] + 1 < 0x40) &&
                  (cVar9 = BitBuffer::getBit((BitBuffer *)&local_1160,
                                             *puVar7 + (puVar7[1] + 1) * 0x40), cVar9 == '\0')) &&
                 (cVar9 = FUN_00654efc(local_1080,*puVar7,(ulonglong)puVar7[1] + 1), cVar9 == '\0'))
              {
                local_1164 = puVar7[1] + 1;
                local_1168 = *puVar7;
                std::pair<int,int>::pair(apStack_1108,(int *)&local_1168,&local_1164);
                std::pair<unsigned_int,unsigned_int>::pair<int,int>
                          (apStack_1110,(pair *)apStack_1108);
                std::
                __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                             *)alStack_108c,(pair *)apStack_1110);
              }
            }
            else {
              std::
              __list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
              ::pop_front((__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                           *)alStack_108c);
            }
          }
          std::
          list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
          ::~list(alStack_108c);
LAB_00654a5c:
          local_10f4 = (uint)bVar17;
          local_10f0 = local_1078;
          local_10ec = local_1074;
          local_1094 = local_1078;
          local_1090 = local_1074;
          local_10d0 = local_1078;
          local_10cc = local_1074;
          local_10d8 = iVar14;
          local_10d4 = local_10f4;
          local_1098 = local_10f4;
          __ZNSt14__tree_deleterISt4pairIKjN4dice2bf2ai26_unnamed_StrategicMap_cpp_8AreaInfoEENSt23__multimap_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE12insert_multiERKS7_
                    (auStack_118c,&local_1100,&local_10d8);
          bVar17 = bVar17 + 1;
        }
      }
    }
    iVar13 = iVar13 + iVar11 * 0x40;
    uVar18 = uVar18 + iVar11;
  } while( true );
}



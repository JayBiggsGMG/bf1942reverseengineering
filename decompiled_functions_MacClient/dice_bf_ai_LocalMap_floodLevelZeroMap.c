/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::LocalMap::floodLevelZeroMap
 * Entry: 0064f528
 * Naming: semantic
 */


/* dice::bf::ai::LocalMap::floodLevelZeroMap(std::list<dice::ref2::Vec2,
   std::allocator<dice::ref2::Vec2> > const&) */

void __thiscall dice::bf::ai::LocalMap::floodLevelZeroMap(LocalMap *this,list *param_1)

{
  list *plVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char cVar11;
  uint *puVar10;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  int local_c0;
  int local_bc;
  int local_b8;
  uint local_b4;
  int local_b0;
  uint local_ac;
  uint local_a8;
  int local_a4;
  uint local_a0;
  int local_9c;
  uint local_98;
  void *local_94;
  undefined4 local_90;
  LocalMap *local_8c;
  pair<unsigned_int,unsigned_int> apStack_88 [8];
  pair<int,int> apStack_80 [8];
  pair<unsigned_int,unsigned_int> apStack_78 [8];
  pair<int,int> apStack_70 [8];
  pair<unsigned_int,unsigned_int> apStack_68 [8];
  pair<int,int> apStack_60 [8];
  pair<unsigned_int,unsigned_int> apStack_58 [8];
  pair<int,int> apStack_50 [8];
  pair<unsigned_int,unsigned_int> apStack_48 [8];
  pair<int,int> apStack_40 [8];
  int local_38 [3];
  list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  alStack_2c [44];
  
  uVar4 = MapPos::mSizeX;
  uVar3 = MapPos::mSizeZ;
  if (*(int *)param_1 != 0) {
    local_98 = MapPos::mSizeX * MapPos::mSizeZ;
    local_94 = operator_new__(((local_98 >> 5) - ((int)-(local_98 & 0x1f) >> 0x1f)) * 4);
    uVar6 = 0;
    uVar12 = (ulonglong)(local_98 >> 5) -
             ((longlong)(-((ulonglong)local_98 & 0x1f) << 0x20) >> 0x3f);
    if (uVar12 != 0) {
      if (8 < uVar12) {
        uVar17 = (uVar12 - 1 << 0x20) >> 0x23;
        iVar16 = 0;
        uVar2 = uVar12 - 8 & 0xffffffff;
        while (uVar2 != 0) {
          uVar6 = uVar6 + 8;
          *(undefined4 *)((int)local_94 + iVar16) = 0;
          *(undefined4 *)((int)local_94 + iVar16 + 4) = 0;
          *(undefined4 *)((int)local_94 + iVar16 + 8) = 0;
          *(undefined4 *)((int)local_94 + iVar16 + 0xc) = 0;
          *(undefined4 *)((int)local_94 + iVar16 + 0x10) = 0;
          *(undefined4 *)((int)local_94 + iVar16 + 0x14) = 0;
          *(undefined4 *)((int)local_94 + iVar16 + 0x18) = 0;
          *(undefined4 *)((int)local_94 + iVar16 + 0x1c) = 0;
          iVar16 = iVar16 + 0x20;
          uVar17 = uVar17 - 1;
          uVar2 = uVar17;
        }
      }
      lVar5 = uVar12 - uVar6;
      lVar7 = (uVar6 & 0x3fffffff) << 2;
      if ((uVar6 & 0xffffffff) < uVar12) {
        do {
          *(undefined4 *)((int)local_94 + (int)lVar7) = 0;
          lVar7 = lVar7 + 4;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
    }
    plVar1 = *(list **)(param_1 + 8);
    local_90 = 0;
    local_8c = this;
    for (; plVar1 != param_1 + 4; plVar1 = *(list **)(plVar1 + 4)) {
      uVar8 = FUN_007a4420((double)*(float *)(plVar1 + 0xc));
      uVar9 = FUN_007a4420((double)*(float *)(plVar1 + 8));
      std::
      list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
      ::list(alStack_2c);
      cVar11 = FUN_0064fa64(&local_90,uVar9,uVar8);
      if (cVar11 == '\0') {
        local_bc = (int)uVar8;
        local_c0 = (int)uVar9;
        std::pair<int,int>::pair(apStack_80,&local_c0,&local_bc);
        std::pair<unsigned_int,unsigned_int>::pair<int,int>(apStack_88,(pair *)apStack_80);
        std::
        __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
        ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                     *)alStack_2c,(pair *)apStack_88);
      }
      while (cVar11 = std::
                      __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                      ::empty((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                               *)alStack_2c), cVar11 == '\0') {
        puVar10 = (uint *)std::
                          __list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                          ::front((__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                   *)alStack_2c);
        uVar13 = *puVar10 + puVar10[1] * uVar4;
        cVar11 = BitBuffer::getBit((BitBuffer *)&local_98,uVar13);
        if (cVar11 == '\0') {
          BitBuffer::setBit((BitBuffer *)&local_98,uVar13);
          cVar11 = FUN_0064fa50(&local_90,*puVar10,puVar10[1]);
          if (cVar11 == '\0') {
            std::
            list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            ::~list(alStack_2c);
            goto LAB_0064f9a4;
          }
          if (((*puVar10 - 1 < uVar4) &&
              (cVar11 = BitBuffer::getBit((BitBuffer *)&local_98,(*puVar10 + puVar10[1] * uVar4) - 1
                                         ), cVar11 == '\0')) &&
             (cVar11 = FUN_0064fa64(&local_90,(ulonglong)*puVar10 - 1,puVar10[1]), cVar11 == '\0'))
          {
            local_b4 = puVar10[1];
            local_b8 = *puVar10 - 1;
            std::pair<int,int>::pair(apStack_70,&local_b8,(int *)&local_b4);
            std::pair<unsigned_int,unsigned_int>::pair<int,int>(apStack_78,(pair *)apStack_70);
            std::
            __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                         *)alStack_2c,(pair *)apStack_78);
          }
          if (((*puVar10 + 1 < uVar4) &&
              (cVar11 = BitBuffer::getBit((BitBuffer *)&local_98,*puVar10 + puVar10[1] * uVar4 + 1),
              cVar11 == '\0')) &&
             (cVar11 = FUN_0064fa64(&local_90,(ulonglong)*puVar10 + 1,puVar10[1]), cVar11 == '\0'))
          {
            local_ac = puVar10[1];
            local_b0 = *puVar10 + 1;
            std::pair<int,int>::pair(apStack_60,&local_b0,(int *)&local_ac);
            std::pair<unsigned_int,unsigned_int>::pair<int,int>(apStack_68,(pair *)apStack_60);
            std::
            __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                         *)alStack_2c,(pair *)apStack_68);
          }
          if (((puVar10[1] - 1 < uVar3) &&
              (cVar11 = BitBuffer::getBit((BitBuffer *)&local_98,*puVar10 + (puVar10[1] - 1) * uVar4
                                         ), cVar11 == '\0')) &&
             (cVar11 = FUN_0064fa64(&local_90,*puVar10,(ulonglong)puVar10[1] - 1), cVar11 == '\0'))
          {
            local_a4 = puVar10[1] - 1;
            local_a8 = *puVar10;
            std::pair<int,int>::pair(apStack_50,(int *)&local_a8,&local_a4);
            std::pair<unsigned_int,unsigned_int>::pair<int,int>(apStack_58,(pair *)apStack_50);
            std::
            __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                         *)alStack_2c,(pair *)apStack_58);
          }
          if (((puVar10[1] + 1 < uVar3) &&
              (cVar11 = BitBuffer::getBit((BitBuffer *)&local_98,*puVar10 + (puVar10[1] + 1) * uVar4
                                         ), cVar11 == '\0')) &&
             (cVar11 = FUN_0064fa64(&local_90,*puVar10,(ulonglong)puVar10[1] + 1), cVar11 == '\0'))
          {
            local_9c = puVar10[1] + 1;
            local_a0 = *puVar10;
            std::pair<int,int>::pair(apStack_40,(int *)&local_a0,&local_9c);
            std::pair<unsigned_int,unsigned_int>::pair<int,int>(apStack_48,(pair *)apStack_40);
            std::
            __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                         *)alStack_2c,(pair *)apStack_48);
          }
        }
        else {
          std::
          __list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
          ::pop_front((__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                       *)alStack_2c);
        }
      }
      std::
      list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
      ::~list(alStack_2c);
LAB_0064f9a4:
    }
    for (iVar16 = 0; iVar16 < (int)uVar4; iVar16 = iVar16 + 1) {
      iVar15 = 0;
      for (iVar14 = 0; iVar14 < (int)uVar3; iVar14 = iVar14 + 1) {
        if ((1 << (iVar16 + iVar15 & 0x1fU) &
            *(uint *)((int)local_94 + ((uint)(iVar16 + iVar15) >> 3 & 0x1ffffffc))) == 0) {
          local_38[1] = 0;
          local_38[0] = iVar16;
          local_38[2] = iVar14;
          (**(code **)(*(int *)**(undefined4 **)(this + 0x44) + 8))
                    ((int *)**(undefined4 **)(this + 0x44),local_38,1);
        }
        iVar15 = iVar15 + uVar4;
      }
    }
    operator_delete__(local_94);
  }
  return;
}



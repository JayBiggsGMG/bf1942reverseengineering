/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategicMap::getStrategicCellInfoNo
 * Entry: 006556fc
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00655a38) */
/* WARNING: Removing unreachable block (ram,0x00655a48) */
/* WARNING: Removing unreachable block (ram,0x00655d44) */
/* WARNING: Removing unreachable block (ram,0x00655d4c) */
/* dice::bf::ai::StrategicMap::getStrategicCellInfoNo(dice::bf::ai::MapPos const&) */

undefined8 __thiscall
dice::bf::ai::StrategicMap::getStrategicCellInfoNo(StrategicMap *this,MapPos *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  int *piVar7;
  int iVar8;
  undefined8 uVar5;
  longlong lVar6;
  char cVar10;
  uint *puVar9;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint local_c0;
  uint local_bc;
  int local_b8;
  uint local_b4;
  int local_b0;
  uint local_ac;
  uint local_a8;
  int local_a4;
  uint local_a0;
  int local_9c;
  pair<unsigned_int,unsigned_int> apStack_98 [8];
  pair<int,int> apStack_90 [8];
  pair<unsigned_int,unsigned_int> apStack_88 [8];
  pair<int,int> apStack_80 [8];
  pair<unsigned_int,unsigned_int> apStack_78 [8];
  pair<int,int> apStack_70 [8];
  pair<unsigned_int,unsigned_int> apStack_68 [8];
  pair<int,int> apStack_60 [8];
  pair<unsigned_int,unsigned_int> apStack_58 [8];
  pair<int,int> apStack_50 [8];
  list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  alStack_48 [16];
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  char local_24;
  
  piVar7 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(this + 0x14));
  iVar8 = (**(code **)(*piVar7 + 0x10))(piVar7,param_1);
  if (iVar8 == 0) {
    uVar5 = (**(code **)(**(int **)(this + 0x10) + 0x10))(*(int **)(this + 0x10),param_1);
    if (((int)uVar5 == 3) &&
       (iVar8 = *(int *)(this + 0xc) +
                (((*(int *)(param_1 + 8) >> 6) << (*(uint *)(this + 0x18) & 0x3f)) +
                (*(int *)param_1 >> 6)) * 0x10,
       (((ulonglong)*(byte *)(iVar8 + 4) << 0x20) >> 0x26 & 1) != 0)) {
      if (DAT_00a952f0 == '\0') {
        DAT_00a952d8 = 0x1000;
        DAT_00a952dc = operator_new__(0x200);
        uVar4 = 0;
        uVar13 = (ulonglong)(DAT_00a952d8 >> 5) -
                 ((longlong)(-((ulonglong)DAT_00a952d8 & 0x1f) << 0x20) >> 0x3f);
        if (uVar13 != 0) {
          if (8 < uVar13) {
            uVar14 = (uVar13 - 1 << 0x20) >> 0x23;
            iVar12 = 0;
            uVar2 = uVar13 - 8 & 0xffffffff;
            while (uVar2 != 0) {
              uVar4 = uVar4 + 8;
              *(undefined4 *)((int)DAT_00a952dc + iVar12) = 0;
              *(undefined4 *)((int)DAT_00a952dc + iVar12 + 4) = 0;
              *(undefined4 *)((int)DAT_00a952dc + iVar12 + 8) = 0;
              *(undefined4 *)((int)DAT_00a952dc + iVar12 + 0xc) = 0;
              *(undefined4 *)((int)DAT_00a952dc + iVar12 + 0x10) = 0;
              *(undefined4 *)((int)DAT_00a952dc + iVar12 + 0x14) = 0;
              *(undefined4 *)((int)DAT_00a952dc + iVar12 + 0x18) = 0;
              *(undefined4 *)((int)DAT_00a952dc + iVar12 + 0x1c) = 0;
              iVar12 = iVar12 + 0x20;
              uVar14 = uVar14 - 1;
              uVar2 = uVar14;
            }
          }
          lVar3 = uVar13 - uVar4;
          lVar6 = (uVar4 & 0x3fffffff) << 2;
          if ((uVar4 & 0xffffffff) < uVar13) {
            do {
              *(undefined4 *)((int)DAT_00a952dc + (int)lVar6) = 0;
              lVar6 = lVar6 + 4;
              lVar3 = lVar3 + -1;
            } while (lVar3 != 0);
          }
        }
        ___register_global_object(&DAT_00a952d8,BitBuffer::~BitBuffer,&DAT_00a952e0);
        DAT_00a952f0 = '\x01';
      }
      uVar4 = 0;
      uVar13 = (ulonglong)(DAT_00a952d8 >> 5) -
               ((longlong)(-((ulonglong)DAT_00a952d8 & 0x1f) << 0x20) >> 0x3f);
      if (uVar13 != 0) {
        if (8 < uVar13) {
          uVar14 = (uVar13 - 1 << 0x20) >> 0x23;
          iVar12 = 0;
          uVar2 = uVar13 - 8 & 0xffffffff;
          while (uVar2 != 0) {
            uVar4 = uVar4 + 8;
            *(undefined4 *)((int)DAT_00a952dc + iVar12) = 0;
            *(undefined4 *)((int)DAT_00a952dc + iVar12 + 4) = 0;
            *(undefined4 *)((int)DAT_00a952dc + iVar12 + 8) = 0;
            *(undefined4 *)((int)DAT_00a952dc + iVar12 + 0xc) = 0;
            *(undefined4 *)((int)DAT_00a952dc + iVar12 + 0x10) = 0;
            *(undefined4 *)((int)DAT_00a952dc + iVar12 + 0x14) = 0;
            *(undefined4 *)((int)DAT_00a952dc + iVar12 + 0x18) = 0;
            *(undefined4 *)((int)DAT_00a952dc + iVar12 + 0x1c) = 0;
            iVar12 = iVar12 + 0x20;
            uVar14 = uVar14 - 1;
            uVar2 = uVar14;
          }
        }
        lVar3 = uVar13 - uVar4;
        lVar6 = (uVar4 & 0x3fffffff) << 2;
        if ((uVar4 & 0xffffffff) < uVar13) {
          do {
            *(undefined4 *)((int)DAT_00a952dc + (int)lVar6) = 0;
            lVar6 = lVar6 + 4;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
        }
      }
      local_34 = *(uint *)(param_1 + 8) & 0xffffffc0;
      uVar11 = *(uint *)param_1 & 0x3f;
      local_28 = *(undefined4 *)(this + 0x14);
      local_2c = *(byte *)(iVar8 + 0xb) & 0x3f;
      local_30 = *(byte *)(iVar8 + 10) & 0x3f;
      local_38 = *(uint *)param_1 & 0xffffffc0;
      uVar1 = *(uint *)(param_1 + 8) & 0x3f;
      local_24 = '\0';
      std::
      list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
      ::list(alStack_48);
      cVar10 = FUN_00655dbc(&local_38,uVar11,uVar1);
      if (cVar10 == '\0') {
        local_c0 = uVar11;
        local_bc = uVar1;
        std::pair<int,int>::pair(apStack_90,(int *)&local_c0,(int *)&local_bc);
        std::pair<unsigned_int,unsigned_int>::pair<int,int>(apStack_98,(pair *)apStack_90);
        std::
        __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
        ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                     *)alStack_48,(pair *)apStack_98);
      }
      while (cVar10 = std::
                      __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                      ::empty((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                               *)alStack_48), cVar10 == '\0') {
        puVar9 = (uint *)std::
                         __list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                         ::front((__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                  *)alStack_48);
        uVar11 = *puVar9 + puVar9[1] * 0x40;
        cVar10 = BitBuffer::getBit((BitBuffer *)&DAT_00a952d8,uVar11);
        if (cVar10 == '\0') {
          BitBuffer::setBit((BitBuffer *)&DAT_00a952d8,uVar11);
          cVar10 = FUN_00655d8c(&local_38,*puVar9,puVar9[1]);
          if (cVar10 == '\0') {
            std::
            list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            ::~list(alStack_48);
            goto LAB_00655d64;
          }
          if (((*puVar9 - 1 < 0x40) &&
              (cVar10 = BitBuffer::getBit((BitBuffer *)&DAT_00a952d8,
                                          (*puVar9 + puVar9[1] * 0x40) - 1), cVar10 == '\0')) &&
             (cVar10 = FUN_00655dbc(&local_38,(ulonglong)*puVar9 - 1,puVar9[1]), cVar10 == '\0')) {
            local_b4 = puVar9[1];
            local_b8 = *puVar9 - 1;
            std::pair<int,int>::pair(apStack_80,&local_b8,(int *)&local_b4);
            std::pair<unsigned_int,unsigned_int>::pair<int,int>(apStack_88,(pair *)apStack_80);
            std::
            __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                         *)alStack_48,(pair *)apStack_88);
          }
          if (((*puVar9 + 1 < 0x40) &&
              (cVar10 = BitBuffer::getBit((BitBuffer *)&DAT_00a952d8,*puVar9 + puVar9[1] * 0x40 + 1)
              , cVar10 == '\0')) &&
             (cVar10 = FUN_00655dbc(&local_38,(ulonglong)*puVar9 + 1,puVar9[1]), cVar10 == '\0')) {
            local_ac = puVar9[1];
            local_b0 = *puVar9 + 1;
            std::pair<int,int>::pair(apStack_70,&local_b0,(int *)&local_ac);
            std::pair<unsigned_int,unsigned_int>::pair<int,int>(apStack_78,(pair *)apStack_70);
            std::
            __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                         *)alStack_48,(pair *)apStack_78);
          }
          if (((puVar9[1] - 1 < 0x40) &&
              (cVar10 = BitBuffer::getBit((BitBuffer *)&DAT_00a952d8,
                                          *puVar9 + (puVar9[1] - 1) * 0x40), cVar10 == '\0')) &&
             (cVar10 = FUN_00655dbc(&local_38,*puVar9,(ulonglong)puVar9[1] - 1), cVar10 == '\0')) {
            local_a4 = puVar9[1] - 1;
            local_a8 = *puVar9;
            std::pair<int,int>::pair(apStack_60,(int *)&local_a8,&local_a4);
            std::pair<unsigned_int,unsigned_int>::pair<int,int>(apStack_68,(pair *)apStack_60);
            std::
            __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                         *)alStack_48,(pair *)apStack_68);
          }
          if (((puVar9[1] + 1 < 0x40) &&
              (cVar10 = BitBuffer::getBit((BitBuffer *)&DAT_00a952d8,
                                          *puVar9 + (puVar9[1] + 1) * 0x40), cVar10 == '\0')) &&
             (cVar10 = FUN_00655dbc(&local_38,*puVar9,(ulonglong)puVar9[1] + 1), cVar10 == '\0')) {
            local_9c = puVar9[1] + 1;
            local_a0 = *puVar9;
            std::pair<int,int>::pair(apStack_50,(int *)&local_a0,&local_9c);
            std::pair<unsigned_int,unsigned_int>::pair<int,int>(apStack_58,(pair *)apStack_50);
            std::
            __list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            ::push_back((__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                         *)alStack_48,(pair *)apStack_58);
          }
        }
        else {
          std::
          __list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
          ::pop_front((__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                       *)alStack_48);
        }
      }
      std::
      list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
      ::~list(alStack_48);
LAB_00655d64:
      uVar5 = 0xffffffffffffffff;
      if (local_24 != '\0') {
        uVar5 = 3;
      }
    }
  }
  else {
    uVar5 = 0xffffffffffffffff;
  }
  return uVar5;
}



// Original: categoryDistributeAttack
// Cleaned: categoryDistributeAttack
// Address: 0x0863AD70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SAI::categoryDistributeAttack(std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&) */

void __thiscall dice::bf::ai::SAI::categoryDistributeAttack(SAI *this,vector *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  AIStrategicObjectManager *pAVar6;
  uint uVar7;
  AIStrategicObject *pAVar8;
  AIStrategicObject *pAVar9;
  AIStrategicObject *pAVar10;
  int *piVar11;
  AIStrategicObject *extraout_ECX;
  undefined4 extraout_ECX_00;
  AIStrategicObject *pAVar12;
  uint uVar13;
  AIStrategicObject *unaff_EDI;
  longdouble lVar14;
  undefined4 uVar15;
  AIStrategicObject *pAVar16;
  float local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  AIStrategicObject *local_c0;
  int local_bc;
  AIStrategicObject *local_b8;
  int *local_b4;
  AIStrategicObject *local_ac;
  AIStrategicObject *local_9c;
  AIStrategicObject *local_98;
  AIStrategicObject *local_94;
  undefined4 local_90;
  AIStrategicObject *local_8c;
  int local_88;
  int local_84;
  AIStrategicObject *local_7c [4];
  AIStrategicObject *local_6c [4];
  AIStrategicObject *local_5c [4];
  AIStrategicObject *local_4c;
  AIStrategicObject *local_3c;
  undefined4 local_2c;
  float local_28;
  
  local_28 = 0.0;
  local_b4 = (int *)0x0;
  local_2c = 0xffffffff;
  local_5c[0] = (AIStrategicObject *)
                std::
                __simple_alloc<std::_List_node<dice::bf::ai::(anonymous_namespace)::SquareInfo>,std::__default_alloc_template<true,0>>
                ::allocate(1);
  *(AIStrategicObject **)local_5c[0] = local_5c[0];
  *(AIStrategicObject **)(local_5c[0] + 4) = local_5c[0];
  local_6c[0] = (AIStrategicObject *)
                std::
                __simple_alloc<std::_List_node<dice::bf::ai::(anonymous_namespace)::SquareInfo>,std::__default_alloc_template<true,0>>
                ::allocate(1);
  *(AIStrategicObject **)local_6c[0] = local_6c[0];
  *(AIStrategicObject **)(local_6c[0] + 4) = local_6c[0];
  local_c8 = 0;
  local_cc = 0;
  piVar11 = *(int **)(param_1 + 4);
  for (local_b4 = *(int **)param_1; local_b4 != piVar11; local_b4 = local_b4 + 1) {
    piVar1 = (int *)*local_b4;
    if (piVar1 != (int *)0x0) {
      lVar14 = (longdouble)
               (**(code **)(*piVar1 + 0x24))
                         (piVar1,*(undefined4 *)(this + 0x1dc),unaff_EDI,unaff_EDI);
      local_28 = (float)lVar14;
      unaff_EDI = (AIStrategicObject *)*local_b4;
      iVar5 = AIStrategicObject::getAvailableAttackers(unaff_EDI,*(int *)(this + 0x1dc));
      local_cc = local_cc + *(int *)(iVar5 + 4);
      if (_DAT_08665fa0 < local_28) {
        local_2c = *(undefined4 *)(*local_b4 + 0xec);
        local_8c = local_5c[0];
        local_7c[0] = (AIStrategicObject *)
                      std::
                      list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
                      ::_M_create_node((list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
                                        *)local_5c,(SquareInfo *)&local_2c);
        *(AIStrategicObject **)local_7c[0] = local_8c;
        *(int *)(local_7c[0] + 4) = *(int *)(local_8c + 4);
        **(undefined4 **)(local_8c + 4) = local_7c[0];
        *(AIStrategicObject **)(local_8c + 4) = local_7c[0];
      }
      else if (local_28 <= 0.0) {
        AIStrategicObject::isAttack((AIStrategicObject *)*local_b4,*(int *)(this + 0x1dc));
      }
      piVar11 = *(int **)(param_1 + 4);
    }
  }
  std::
  list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
  ::sort((list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
          *)local_5c);
  pAVar9 = local_5c[0];
  do {
    pAVar8 = *(AIStrategicObject **)pAVar9;
    *(int *)pAVar9 = *(int *)(pAVar9 + 4);
    *(AIStrategicObject **)(pAVar9 + 4) = pAVar8;
    pAVar9 = pAVar8;
  } while (pAVar8 != local_5c[0]);
  pAVar9 = *(AIStrategicObject **)local_5c[0];
  if (pAVar9 == local_5c[0]) {
LAB_0863b037:
    std::
    _List_base<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
    ::clear((_List_base<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
             *)local_6c);
    std::__default_alloc_template<true,0>::deallocate(local_6c[0],0x10);
  }
  else {
    uVar13 = 0;
    local_3c = pAVar9;
    if (pAVar9 != local_5c[0]) {
      do {
        uVar13 = uVar13 + 1;
        local_8c = local_5c[0];
        uVar7 = Strategy::getNumberOfAttacks(*(Strategy **)(*(int *)(this + 0x100) + 0x10));
        if (uVar7 < uVar13) {
          iVar5 = Strategy::getNumberOfAttacks(*(Strategy **)(*(int *)(this + 0x100) + 0x10));
          if (((uint)(iVar5 * 2) < uVar13) ||
             (*(float *)(local_3c + 0xc) < local_d0 * _DAT_08686c54)) break;
        }
        else {
          local_d0 = *(float *)(local_3c + 0xc);
        }
        local_3c = *(AIStrategicObject **)local_3c;
      } while (local_3c != local_5c[0]);
    }
    if (local_3c != local_5c[0]) {
      do {
        iVar5 = *(int *)(local_3c + 8);
        local_8c = local_5c[0];
        pAVar6 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        local_c0 = (AIStrategicObject *)AIStrategicObjectManager::getStrategicObject(pAVar6,iVar5);
        if ((local_c0 != (AIStrategicObject *)0x0) &&
           (cVar4 = AIStrategicObject::isAttack(local_c0,*(int *)(this + 0x1dc)), cVar4 != '\0')) {
          iVar5 = AIStrategicObject::releaseAssignedResources(local_c0,*(int *)(this + 0x1dc));
          local_c8 = local_c8 + iVar5;
        }
        local_7c[0] = local_3c;
        pAVar9 = *(AIStrategicObject **)local_3c;
        puVar2 = *(undefined4 **)(local_3c + 4);
        *(undefined4 **)(pAVar9 + 4) = puVar2;
        *puVar2 = pAVar9;
        std::__default_alloc_template<true,0>::deallocate(local_3c,0x10);
        local_3c = pAVar9;
      } while (pAVar9 != local_5c[0]);
    }
    local_8c = local_5c[0];
    if (((this[0x215] != (SAI)0x0) && (this[0x216] == (SAI)0x0)) && (local_c8 == 0)) {
      local_8c = *(AIStrategicObject **)(local_5c[0] + 4);
      local_3c = local_8c;
    }
    pAVar9 = (AIStrategicObject *)local_7c;
    pAVar8 = (AIStrategicObject *)&local_9c;
    local_9c = local_3c;
    local_7c[0] = local_5c[0];
    std::
    list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
    ::erase(&local_8c,local_5c,pAVar8,pAVar9);
    if (*(AIStrategicObject **)local_5c[0] != local_5c[0]) {
      if (((this[0x215] != (SAI)0x0) && (this[0x216] == (SAI)0x0)) &&
         (pAVar12 = local_5c[0], local_c8 == 0)) {
        do {
          pAVar9 = *(AIStrategicObject **)pAVar12;
          *(int *)pAVar12 = *(int *)(pAVar12 + 4);
          *(AIStrategicObject **)(pAVar12 + 4) = pAVar9;
          pAVar12 = pAVar9;
        } while (pAVar9 != local_5c[0]);
        local_3c = *(AIStrategicObject **)local_5c[0];
        local_9c = local_5c[0];
        if (local_3c != local_5c[0]) {
          do {
            iVar5 = *(int *)(local_3c + 8);
            local_9c = local_5c[0];
            pAVar6 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
            local_c0 = (AIStrategicObject *)
                       AIStrategicObjectManager::getStrategicObject(pAVar6,iVar5);
            if ((local_c0 != (AIStrategicObject *)0x0) &&
               (cVar4 = AIStrategicObject::isAttack(local_c0,*(int *)(this + 0x1dc)), cVar4 != '\0')
               ) {
              iVar5 = AIStrategicObject::releaseAssignedResources(local_c0,*(int *)(this + 0x1dc));
              local_c8 = local_c8 + iVar5;
              if (0 < local_c8) goto LAB_0863b0c9;
            }
            local_3c = *(AIStrategicObject **)local_3c;
            local_9c = local_5c[0];
          } while (local_3c != local_5c[0]);
        }
        goto LAB_0863b037;
      }
      pAVar12 = *(AIStrategicObject **)local_5c[0];
      local_3c = pAVar12;
      while( true ) {
        bVar3 = false;
        local_9c = local_5c[0];
        if (local_3c != local_5c[0]) {
          uVar13 = 0;
          for (local_b8 = *(AIStrategicObject **)local_6c[0]; local_b8 != local_6c[0];
              local_b8 = *(AIStrategicObject **)local_b8) {
            uVar13 = uVar13 + 1;
          }
          uVar7 = Strategy::getNumberOfAttacks(*(Strategy **)(*(int *)(this + 0x100) + 0x10));
          if (uVar13 <= uVar7) {
            bVar3 = true;
          }
        }
        if (!bVar3) break;
        iVar5 = *(int *)(local_3c + 8);
        pAVar8 = pAVar12;
        pAVar9 = pAVar12;
        pAVar6 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        local_c0 = (AIStrategicObject *)AIStrategicObjectManager::getStrategicObject(pAVar6,iVar5);
        if ((local_c0 == (AIStrategicObject *)0x0) ||
           (pAVar8 = extraout_ECX, pAVar9 = extraout_ECX,
           cVar4 = AIStrategicObject::isAttack(local_c0,*(int *)(this + 0x1dc)), cVar4 == '\0')) {
          local_3c = *(AIStrategicObject **)local_3c;
        }
        else {
          local_8c = local_6c[0];
          pAVar12 = local_3c + 8;
          pAVar8 = local_6c[0];
          pAVar9 = local_6c[0];
          local_9c = (AIStrategicObject *)
                     std::
                     list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
                     ::_M_create_node((list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
                                       *)local_6c,(SquareInfo *)pAVar12);
          *(AIStrategicObject **)local_9c = local_8c;
          *(int *)((int)local_9c + 4) = *(int *)(local_8c + 4);
          **(undefined4 **)(local_8c + 4) = local_9c;
          *(AIStrategicObject **)(local_8c + 4) = local_9c;
          local_8c = local_3c;
          pAVar16 = *(AIStrategicObject **)local_3c;
          puVar2 = *(undefined4 **)(local_3c + 4);
          *(undefined4 **)(pAVar16 + 4) = puVar2;
          *puVar2 = pAVar16;
          std::__default_alloc_template<true,0>::deallocate(local_3c,0x10);
          local_3c = pAVar16;
        }
      }
      local_9c = *(AIStrategicObject **)local_5c[0];
      local_3c = local_9c;
      while( true ) {
        pAVar8 = (AIStrategicObject *)
                 std::
                 __distance<std::_List_iterator<dice::bf::ai::(anonymous_namespace)::SquareInfo,dice::bf::ai::(anonymous_namespace)::SquareInfo_const&,dice::bf::ai::(anonymous_namespace)::SquareInfo_const*>>
                           (*(int *)local_6c[0],local_6c[0],(uint)pAVar8 & 0xffff0000,pAVar9);
        pAVar9 = (AIStrategicObject *)
                 Strategy::getNumberOfAttacks(*(Strategy **)(*(int *)(this + 0x100) + 0x10));
        if ((pAVar9 < pAVar8) || (local_9c = local_5c[0], local_3c == local_5c[0])) break;
        local_8c = local_6c[0];
        pAVar9 = pAVar8;
        local_9c = (AIStrategicObject *)
                   std::
                   list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
                   ::_M_create_node((list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
                                     *)local_6c,(SquareInfo *)(local_3c + 8));
        *(AIStrategicObject **)local_9c = local_8c;
        *(int *)(local_9c + 4) = *(int *)(local_8c + 4);
        **(undefined4 **)(local_8c + 4) = local_9c;
        *(AIStrategicObject **)(local_8c + 4) = local_9c;
        local_3c = *(AIStrategicObject **)local_3c;
      }
      local_4c = *(AIStrategicObject **)local_6c[0];
      if (local_4c != local_6c[0]) {
        do {
          iVar5 = *(int *)(local_4c + 8);
          local_9c = local_6c[0];
          pAVar6 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
          local_c0 = (AIStrategicObject *)AIStrategicObjectManager::getStrategicObject(pAVar6,iVar5)
          ;
          if (local_c0 == (AIStrategicObject *)0x0) {
LAB_0863b6e7:
            local_8c = local_4c;
            pAVar9 = *(AIStrategicObject **)local_4c;
            puVar2 = *(undefined4 **)(local_4c + 4);
            *(undefined4 **)(pAVar9 + 4) = puVar2;
            *puVar2 = pAVar9;
            std::__default_alloc_template<true,0>::deallocate(local_4c,0x10);
            local_4c = pAVar9;
          }
          else {
            uVar15 = extraout_ECX_00;
            AIStrategicObject::setAttack(local_c0,true,*(int *)(this + 0x1dc));
            cVar4 = (**(code **)(*(int *)local_c0 + 0x4c))
                              (local_c0,*(undefined4 *)(this + 0x1dc),&local_bc,uVar15);
            if ((cVar4 == '\0') &&
               (lVar14 = (longdouble)
                         AIStrategicObject::getAssignedPartOfWantedStrength
                                   (local_c0,*(int *)(this + 0x1dc)),
               lVar14 <= (longdouble)_DAT_08665fa0)) {
              pAVar9 = *(AIStrategicObject **)local_5c[0];
              if (pAVar9 != local_5c[0]) {
                local_8c = local_6c[0];
                local_9c = pAVar9;
                local_9c = (AIStrategicObject *)
                           std::
                           list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
                           ::_M_create_node((list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
                                             *)local_6c,(SquareInfo *)(pAVar9 + 8));
                *(AIStrategicObject **)local_9c = local_8c;
                *(int *)((int)local_9c + 4) = *(int *)(local_8c + 4);
                **(undefined4 **)(local_8c + 4) = local_9c;
                *(AIStrategicObject **)(local_8c + 4) = local_9c;
                local_8c = *(AIStrategicObject **)local_5c[0];
                pAVar9 = *(AIStrategicObject **)local_8c;
                puVar2 = *(undefined4 **)(local_8c + 4);
                *(undefined4 **)(pAVar9 + 4) = puVar2;
                *puVar2 = pAVar9;
                std::
                __simple_alloc<std::_List_node<dice::bf::ai::(anonymous_namespace)::SquareInfo>,std::__default_alloc_template<true,0>>
                ::deallocate((_List_node *)local_8c,1);
                local_9c = pAVar9;
              }
              goto LAB_0863b6e7;
            }
            local_cc = local_cc - local_bc;
            local_4c = *(AIStrategicObject **)local_4c;
          }
        } while (local_4c != local_6c[0]);
      }
      uVar15 = *(undefined4 *)(this + 0x1dc);
      local_8c = (AIStrategicObject *)0x0;
      local_88 = 0;
      local_84 = 0;
      local_9c = (AIStrategicObject *)0x0;
      local_98 = (AIStrategicObject *)0x0;
      local_94 = (AIStrategicObject *)0x0;
      pAVar8 = (AIStrategicObject *)
               std::
               __simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>
               ::allocate(0);
      pAVar9 = (AIStrategicObject *)(local_88 - (int)local_8c);
      local_9c = pAVar8;
      local_98 = pAVar8;
      local_94 = pAVar8;
      memmove(pAVar8,local_8c,(size_t)pAVar9);
      local_98 = pAVar9 + (int)pAVar8;
      local_90 = uVar15;
      std::
      make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,dice::bf::ai::(anonymous_namespace)::sobOrdering>
                (local_9c,local_98,uVar15);
      std::__simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>::
      deallocate((AIStrategicObject **)local_8c,local_84 - (int)local_8c >> 2);
      local_4c = *(AIStrategicObject **)local_6c[0];
      local_ac = local_6c[0];
      if (local_4c != local_6c[0]) {
        do {
          pAVar12 = *(AIStrategicObject **)(local_4c + 8);
          pAVar8 = local_6c[0];
          pAVar16 = local_6c[0];
          local_ac = local_6c[0];
          pAVar6 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
          pAVar10 = (AIStrategicObject *)
                    AIStrategicObjectManager::getStrategicObject(pAVar6,(int)pAVar12);
          local_c0 = pAVar10;
          if (pAVar10 != (AIStrategicObject *)0x0) {
            if (local_98 == local_94) {
              pAVar8 = (AIStrategicObject *)&local_c0;
              pAVar12 = local_98;
              std::
              vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
              ::_M_insert_aux((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                               *)&local_9c,local_98,pAVar8,pAVar10);
              pAVar16 = pAVar10;
            }
            else {
              if (local_98 != (AIStrategicObject *)0x0) {
                *(AIStrategicObject **)local_98 = pAVar10;
              }
              local_98 = local_98 + 4;
            }
            std::
            __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,int,dice::bf::ai::AIStrategicObject*,dice::bf::ai::(anonymous_namespace)::sobOrdering>
                      (local_9c,((int)local_98 - (int)local_9c >> 2) + -1,0,*(int *)(local_98 + -4),
                       local_90,pAVar12,pAVar8,pAVar16);
          }
          local_4c = *(AIStrategicObject **)local_4c;
          local_ac = local_6c[0];
        } while (local_4c != local_6c[0]);
      }
      while (pAVar8 = local_9c, local_9c != local_98) {
        local_c0 = *(AIStrategicObject **)local_9c;
        iVar5 = *(int *)(local_98 + -4);
        *(int *)(local_98 + -4) = *(int *)local_9c;
        std::
        __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,int,dice::bf::ai::AIStrategicObject*,dice::bf::ai::(anonymous_namespace)::sobOrdering>
                  (local_9c,0,(int)(local_98 + (-4 - (int)local_9c)) >> 2,iVar5,local_90);
        pAVar9 = local_98 + -4;
        local_98 = pAVar9;
        iVar5 = (**(code **)(*(int *)local_c0 + 0x50))(local_c0,1,*(undefined4 *)(this + 0x1dc));
        if (iVar5 != 0) {
          if (local_98 == local_94) {
            std::
            vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
            ::_M_insert_aux((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                             *)&local_9c,local_98,&local_c0,pAVar8);
          }
          else {
            if (local_98 != (AIStrategicObject *)0x0) {
              *(AIStrategicObject **)local_98 = local_c0;
            }
            local_98 = local_98 + 4;
          }
          pAVar9 = *(AIStrategicObject **)(local_98 + -4);
          std::
          __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,int,dice::bf::ai::AIStrategicObject*,dice::bf::ai::(anonymous_namespace)::sobOrdering>
                    (local_9c,((int)local_98 - (int)local_9c >> 2) + -1,0,pAVar9,local_90);
          local_cc = local_cc + -1;
        }
      }
      std::__simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>::
      deallocate((AIStrategicObject **)local_9c,(int)local_94 - (int)local_9c >> 2);
      if ((0 < local_cc) && (pAVar8 = *(AIStrategicObject **)local_5c[0], pAVar8 != local_5c[0])) {
        do {
          iVar5 = *(int *)(pAVar8 + 8);
          local_ac = pAVar8;
          pAVar6 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
          local_c0 = (AIStrategicObject *)AIStrategicObjectManager::getStrategicObject(pAVar6,iVar5)
          ;
          if (local_c0 != (AIStrategicObject *)0x0) {
            AIStrategicObject::setAttack(local_c0,true,*(int *)(this + 0x1dc));
            (**(code **)(*(int *)local_c0 + 0x4c))
                      (local_c0,*(undefined4 *)(this + 0x1dc),&local_c4,pAVar9);
            local_cc = local_cc - local_c4;
          }
          local_9c = *(AIStrategicObject **)local_5c[0];
          pAVar9 = *(AIStrategicObject **)local_9c;
          puVar2 = *(undefined4 **)(local_9c + 4);
          *(undefined4 **)(pAVar9 + 4) = puVar2;
          *puVar2 = pAVar9;
          std::__default_alloc_template<true,0>::deallocate(local_9c,0x10);
          local_ac = pAVar9;
        } while ((0 < local_cc) &&
                (pAVar8 = *(AIStrategicObject **)local_5c[0], pAVar8 != local_5c[0]));
      }
    }
LAB_0863b0c9:
    std::
    _List_base<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
    ::clear((_List_base<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
             *)local_6c);
    std::__default_alloc_template<true,0>::deallocate(local_6c[0],0x10);
  }
  std::
  _List_base<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
  ::clear((_List_base<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
           *)local_5c);
  std::__default_alloc_template<true,0>::deallocate(local_5c[0],0x10);
  return;
}


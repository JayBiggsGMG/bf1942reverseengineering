// Original: categoryDistributeDefence
// Cleaned: categoryDistributeDefence
// Address: 0x0863A420


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SAI::categoryDistributeDefence(std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&) */

void __thiscall dice::bf::ai::SAI::categoryDistributeDefence(SAI *this,vector *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  AIStrategicObjectManager *pAVar5;
  int iVar6;
  AIStrategicObject *pAVar7;
  uint uVar8;
  int *piVar9;
  AIStrategicObject *pAVar10;
  AIStrategicObject *extraout_ECX;
  uint uVar11;
  float fVar12;
  AIStrategicObject *pAVar13;
  longdouble lVar14;
  AIStrategicObject *pAVar15;
  AIStrategicObject *local_1a8;
  int *local_1a4;
  AIStrategicObject *local_19c;
  AIStrategicObject *local_198;
  AIStrategicObject *local_194;
  AIStrategicObject *local_190;
  AIStrategicObject *local_18c;
  undefined4 local_188;
  int local_184;
  AIStrategicObject *local_7c;
  AIStrategicObject *local_6c;
  AIStrategicObject *local_5c [4];
  AIStrategicObject *local_4c;
  AIStrategicObject *local_3c;
  int local_2c;
  float local_28;
  
  pAVar13 = (AIStrategicObject *)0x0;
  local_1a4 = (int *)0x0;
  local_2c = -1;
  local_28 = 0.0;
  local_5c[0] = (AIStrategicObject *)std::__default_alloc_template<true,0>::allocate(0x10);
  *(AIStrategicObject **)local_5c[0] = local_5c[0];
  *(AIStrategicObject **)(local_5c[0] + 4) = local_5c[0];
  piVar9 = *(int **)(param_1 + 4);
  for (local_1a4 = *(int **)param_1; local_1a4 != piVar9; local_1a4 = local_1a4 + 1) {
    piVar1 = (int *)*local_1a4;
    if (piVar1 != (int *)0x0) {
      lVar14 = (longdouble)
               (**(code **)(*piVar1 + 0x20))
                         (piVar1,*(undefined4 *)(this + 0x1dc),local_1a4,local_1a4);
      local_28 = (float)lVar14;
      if ((longdouble)_DAT_08665fa0 < lVar14) {
        local_2c = *(int *)(*local_1a4 + 0xec);
        local_7c = local_5c[0];
        local_6c = (AIStrategicObject *)
                   std::
                   __simple_alloc<std::_List_node<dice::bf::ai::(anonymous_namespace)::SquareInfo>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
        if (local_6c != (AIStrategicObject *)0xfffffff8) {
          *(int *)(local_6c + 8) = local_2c;
          *(float *)(local_6c + 0xc) = local_28;
        }
        *(AIStrategicObject **)local_6c = local_7c;
        *(AIStrategicObject **)(local_6c + 4) = *(AIStrategicObject **)(local_7c + 4);
        *(AIStrategicObject **)*(AIStrategicObject **)(local_7c + 4) = local_6c;
        *(AIStrategicObject **)(local_7c + 4) = local_6c;
      }
      else if ((local_28 <= 0.0) &&
              (cVar3 = AIStrategicObject::isAttack
                                 ((AIStrategicObject *)*local_1a4,*(int *)(this + 0x1dc)),
              cVar3 == '\0')) {
        iVar4 = AIStrategicObject::releaseAssignedResources
                          ((AIStrategicObject *)*local_1a4,*(int *)(this + 0x1dc));
        pAVar13 = pAVar13 + iVar4;
      }
      piVar9 = *(int **)(param_1 + 4);
    }
  }
  std::
  list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
  ::sort((list<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
          *)local_5c);
  pAVar10 = local_5c[0];
  do {
    pAVar7 = *(AIStrategicObject **)pAVar10;
    *(int *)pAVar10 = *(int *)(pAVar10 + 4);
    *(AIStrategicObject **)(pAVar10 + 4) = pAVar7;
    pAVar10 = pAVar7;
  } while (pAVar7 != local_5c[0]);
  pAVar10 = *(AIStrategicObject **)local_5c[0];
  if (pAVar10 != local_5c[0]) {
    uVar11 = 0;
    fVar12 = 0.0;
    local_3c = pAVar10;
    if (pAVar10 != local_5c[0]) {
      do {
        uVar11 = uVar11 + 1;
        local_7c = local_5c[0];
        iVar4 = Strategy::getNumberOfDefences(*(Strategy **)(*(int *)(this + 0x100) + 0x10));
        if (uVar11 == iVar4 * 2) {
          fVar12 = *(float *)(local_3c + 0xc);
        }
        else {
          iVar4 = Strategy::getNumberOfDefences(*(Strategy **)(*(int *)(this + 0x100) + 0x10));
          if (((uint)(iVar4 * 2) < uVar11) && (*(float *)(local_3c + 0xc) < fVar12 * _DAT_086859c8))
          break;
        }
        local_3c = *(AIStrategicObject **)local_3c;
      } while (local_3c != local_5c[0]);
    }
    if (local_3c != local_5c[0]) {
      do {
        iVar4 = *(int *)(local_3c + 8);
        local_7c = local_5c[0];
        pAVar5 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        local_1a8 = (AIStrategicObject *)AIStrategicObjectManager::getStrategicObject(pAVar5,iVar4);
        if ((local_1a8 != (AIStrategicObject *)0x0) &&
           (cVar3 = AIStrategicObject::isAttack(local_1a8,*(int *)(this + 0x1dc)), cVar3 == '\0')) {
          iVar4 = AIStrategicObject::releaseAssignedResources(local_1a8,*(int *)(this + 0x1dc));
          pAVar13 = pAVar13 + iVar4;
        }
        local_6c = local_3c;
        pAVar10 = *(AIStrategicObject **)local_3c;
        puVar2 = *(undefined4 **)(local_3c + 4);
        *(undefined4 **)(pAVar10 + 4) = puVar2;
        *puVar2 = pAVar10;
        std::__default_alloc_template<true,0>::deallocate(local_3c,0x10);
        local_3c = pAVar10;
      } while (pAVar10 != local_5c[0]);
    }
    local_7c = local_5c[0];
    if (*(AIStrategicObject **)local_5c[0] != local_5c[0]) {
      if (((this[0x214] == (SAI)0x0) || (this[0x216] != (SAI)0x0)) ||
         (pAVar10 = local_5c[0], pAVar13 != (AIStrategicObject *)0x0)) {
        pAVar10 = *(AIStrategicObject **)(this + 0x1dc);
        local_18c = (AIStrategicObject *)0x0;
        local_188 = 0;
        local_184 = 0;
        local_19c = (AIStrategicObject *)0x0;
        local_198 = (AIStrategicObject *)0x0;
        local_194 = (AIStrategicObject *)0x0;
        memmove((void *)0x0,(void *)0x0,0);
        local_198 = (AIStrategicObject *)0x0;
        local_190 = pAVar10;
        std::
        make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,dice::bf::ai::(anonymous_namespace)::sobOrdering>
                  (local_19c,0,pAVar10,pAVar13);
        pAVar7 = (AIStrategicObject *)(local_184 - (int)local_18c >> 2);
        std::__simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>
        ::deallocate((AIStrategicObject **)local_18c,(uint)pAVar7);
        local_4c = *(AIStrategicObject **)local_5c[0];
        local_18c = local_5c[0];
        if (local_4c != local_5c[0]) {
          uVar11 = 0;
          do {
            pAVar13 = *(AIStrategicObject **)(local_4c + 8);
            pAVar7 = pAVar13;
            pAVar10 = local_5c[0];
            pAVar15 = local_5c[0];
            local_18c = local_5c[0];
            pAVar5 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
            local_1a8 = (AIStrategicObject *)
                        AIStrategicObjectManager::getStrategicObject(pAVar5,(int)pAVar7);
            if (local_1a8 != (AIStrategicObject *)0x0) {
              pAVar10 = *(AIStrategicObject **)(this + 0x1dc);
              pAVar7 = (AIStrategicObject *)0x0;
              pAVar15 = extraout_ECX;
              AIStrategicObject::setAttack(local_1a8,false,(int)pAVar10);
              if (local_198 == local_194) {
                pAVar10 = (AIStrategicObject *)&local_1a8;
                pAVar7 = local_198;
                std::
                vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                ::_M_insert_aux((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                                 *)&local_19c,local_198,pAVar10,pAVar13);
              }
              else {
                if (local_198 != (AIStrategicObject *)0x0) {
                  *(AIStrategicObject **)local_198 = local_1a8;
                }
                local_198 = local_198 + 4;
                pAVar13 = pAVar15;
              }
              uVar11 = uVar11 + 1;
              std::
              __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,int,dice::bf::ai::AIStrategicObject*,dice::bf::ai::(anonymous_namespace)::sobOrdering>
                        (local_19c,((int)local_198 - (int)local_19c >> 2) + -1,0,
                         *(int *)(local_198 + -4),local_190,pAVar7,pAVar10,pAVar13);
              uVar8 = Strategy::getNumberOfDefences(*(Strategy **)(*(int *)(this + 0x100) + 0x10));
              pAVar15 = pAVar13;
              if (uVar8 <= uVar11) break;
            }
            pAVar13 = pAVar15;
            local_4c = *(AIStrategicObject **)local_4c;
            local_18c = local_5c[0];
          } while (local_4c != local_5c[0]);
        }
        while (pAVar15 = local_19c, local_19c != local_198) {
          local_1a8 = *(AIStrategicObject **)local_19c;
          iVar4 = *(int *)(local_198 + -4);
          *(int *)(local_198 + -4) = *(int *)local_19c;
          std::
          __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,int,dice::bf::ai::AIStrategicObject*,dice::bf::ai::(anonymous_namespace)::sobOrdering>
                    (local_19c,0,(int)(local_198 + (-4 - (int)local_19c)) >> 2,iVar4,local_190,
                     pAVar7,pAVar10,pAVar13);
          local_198 = local_198 + -4;
          pAVar10 = *(AIStrategicObject **)(this + 0x1dc);
          pAVar7 = (AIStrategicObject *)0x1;
          iVar4 = (**(code **)(*(int *)local_1a8 + 0x50))(local_1a8);
          if (iVar4 != 0) {
            if (local_198 == local_194) {
              pAVar10 = (AIStrategicObject *)&local_1a8;
              pAVar7 = local_198;
              std::
              vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
              ::_M_insert_aux((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                               *)&local_19c);
            }
            else {
              if (local_198 != (AIStrategicObject *)0x0) {
                *(AIStrategicObject **)local_198 = local_1a8;
              }
              local_198 = local_198 + 4;
              pAVar15 = pAVar13;
            }
            std::
            __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,int,dice::bf::ai::AIStrategicObject*,dice::bf::ai::(anonymous_namespace)::sobOrdering>
                      (local_19c,((int)local_198 - (int)local_19c >> 2) + -1,0,
                       *(int *)(local_198 + -4),local_190);
            pAVar13 = pAVar15;
          }
        }
        std::__simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>
        ::deallocate((AIStrategicObject **)local_19c,(int)local_194 - (int)local_19c >> 2);
      }
      else {
        do {
          pAVar13 = *(AIStrategicObject **)pAVar10;
          *(int *)pAVar10 = *(int *)(pAVar10 + 4);
          *(AIStrategicObject **)(pAVar10 + 4) = pAVar13;
          pAVar10 = pAVar13;
        } while (pAVar13 != local_5c[0]);
        local_3c = *(AIStrategicObject **)local_5c[0];
        iVar4 = 0;
        if (local_3c != local_5c[0]) {
          do {
            iVar6 = *(int *)(local_3c + 8);
            local_7c = local_5c[0];
            pAVar5 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
            local_1a8 = (AIStrategicObject *)
                        AIStrategicObjectManager::getStrategicObject(pAVar5,iVar6);
            if ((local_1a8 != (AIStrategicObject *)0x0) &&
               (cVar3 = AIStrategicObject::isAttack(local_1a8,*(int *)(this + 0x1dc)), cVar3 == '\0'
               )) {
              iVar6 = AIStrategicObject::releaseAssignedResources(local_1a8,*(int *)(this + 0x1dc));
              iVar4 = iVar4 + iVar6;
              if (0 < iVar4) break;
            }
            local_3c = *(AIStrategicObject **)local_3c;
            local_7c = local_5c[0];
          } while (local_3c != local_5c[0]);
        }
      }
    }
  }
  std::
  _List_base<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
  ::clear((_List_base<dice::bf::ai::(anonymous_namespace)::SquareInfo,std::allocator<dice::bf::ai::(anonymous_namespace)::SquareInfo>>
           *)local_5c);
  std::__default_alloc_template<true,0>::deallocate(local_5c[0],0x10);
  return;
}


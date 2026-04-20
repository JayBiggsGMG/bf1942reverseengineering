// Original: update
// Cleaned: update
// Address: 0x08242500


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PortalManager::update(float) */

void dice::ref2::world::PortalManager::update(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  Vec3 *pVVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  list *plVar10;
  int iVar11;
  PortalEvent *pPVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  bool bVar13;
  float fVar14;
  uint in_stack_fffffdf8;
  undefined4 uVar15;
  PortalCollision *local_1e8;
  IObject **local_1e4;
  undefined4 local_1e0;
  int *local_1dc;
  float local_1d8;
  float local_1d4;
  int *local_1cc;
  float local_1c8;
  float local_1c4;
  int *local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  int *local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c [4];
  int *local_4c [4];
  undefined **local_3c [4];
  IObject **local_2c;
  IObject **local_28;
  int local_24;
  
  local_2c = (IObject **)0x0;
  local_28 = (IObject **)0x0;
  local_24 = 0;
  local_3c[0] = &PTR_predicate_086d95a8;
  local_4c[0] = (int *)std::
                       __simple_alloc<std::_List_node<dice::ref2::world::PortalManager::PortalCollision*>,std::__default_alloc_template<true,0>>
                       ::allocate(1);
  *local_4c[0] = (int)local_4c[0];
  local_4c[0][1] = (int)local_4c[0];
  local_5c[0] = *(float *)(*(int *)((int)param_1 + 8) + 8);
  fVar3 = *(float *)((int)param_1 + 8);
  *(undefined1 *)((int)param_1 + 0x14) = 1;
  local_6c = fVar3;
  while (local_5c[0] != fVar3) {
    piVar4 = *(int **)((int)local_5c[0] + 0x10);
    pfVar5 = *(float **)((int)local_5c[0] + 0x14);
    if (pfVar5 != (float *)0x0) {
      local_6c = 0.0;
      local_68 = 0.0;
      local_64 = 0.0;
      pfVar8 = (float *)(**(code **)(*piVar4 + 0x40))(piVar4);
      pfVar9 = (float *)(**(code **)(*(int *)pfVar5[3] + 0x14))((int *)pfVar5[3]);
      fVar14 = *pfVar9;
      fVar1 = pfVar9[1];
      fVar2 = pfVar9[2];
      local_6c = pfVar8[8] * fVar2 + *pfVar8 * fVar14 + pfVar8[4] * fVar1 + pfVar8[0xc];
      local_68 = pfVar8[1] * fVar14 + pfVar8[5] * fVar1 + pfVar8[9] * fVar2 + pfVar8[0xd];
      local_64 = pfVar8[2] * fVar14 + fVar1 * pfVar8[6] + fVar2 * pfVar8[10] + pfVar8[0xe];
      local_7c = (int *)*pfVar5;
      local_78 = pfVar5[1];
      local_9c = local_6c - (float)local_7c;
      local_98 = local_68 - local_78;
      local_74 = pfVar5[2];
      local_94 = local_64 - local_74;
      fVar14 = local_94 * local_94 + local_9c * local_9c + local_98 * local_98;
      local_8c = local_9c;
      local_88 = local_98;
      local_84 = local_94;
      if (_DAT_08665f9c <= ABS(fVar14 - 1.0)) {
        if (_DAT_08665f9c <= ABS(fVar14)) {
          local_84 = 1.0 / SQRT(fVar14);
          local_8c = local_9c * local_84;
          local_88 = local_98 * local_84;
          local_84 = local_84 * local_94;
        }
        else {
          local_8c = 0.0;
          local_88 = 0.0;
          local_84 = 0.0;
        }
      }
      bVar13 = true;
      plVar10 = (list *)(**(code **)(*(int *)pfVar5[3] + 0xc))((int *)pfVar5[3]);
      if (plVar10 != (list *)0x0) {
        in_stack_fffffdf8 = 0;
        iVar11 = checkAddPortalCollision
                           (plVar10,(IObject *)param_1,(Vec3 *)local_4c,(Vec3 *)plVar10,
                            SUB41(&local_7c,0));
        if (iVar11 == 0) {
          bVar13 = false;
        }
        else {
          in_stack_fffffdf8 = 0x3c23d70a;
          operator*((ref2 *)&local_1bc,0.01,(BaseVector3 *)&local_8c);
          local_1cc = (int *)((float)local_1bc + *(float *)(iVar11 + 0x10));
          local_1c8 = local_1b8 + *(float *)(iVar11 + 0x14);
          local_1c4 = local_1b4 + *(float *)(iVar11 + 0x18);
          local_7c = local_1cc;
          local_78 = local_1c8;
          local_74 = local_1c4;
        }
      }
      if (bVar13) {
        local_1cc = (int *)(local_6c - (float)local_7c);
        local_1c8 = local_68 - local_78;
        local_1c4 = local_64 - local_74;
        iVar11 = (int)local_28 - (int)local_2c >> 2;
        local_1e0 = 0;
        local_1bc = local_1cc;
        local_1b8 = local_1c8;
        local_1b4 = local_1c4;
        if (iVar11 == 0) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                          *)&local_2c,local_28,0,&local_1e0);
          uVar15 = extraout_ECX_00;
        }
        else {
          memmove(local_2c,local_28,0);
          local_28 = local_28 + -iVar11;
          uVar15 = extraout_ECX;
        }
        local_1bc = (int *)*pfVar5;
        local_1b8 = pfVar5[1];
        local_1b4 = pfVar5[2];
        in_stack_fffffdf8 = 0;
        (**(code **)(*objectManager + 0x44))
                  (objectManager,&local_1bc,&local_1cc,
                   (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                    *)&local_2c,local_3c,0,uVar15,uVar15);
        local_1e4 = local_2c;
        if (local_2c != local_28) {
          do {
            pVVar6 = (Vec3 *)*local_1e4;
            in_stack_fffffdf8 = 0;
            iVar11 = checkAddPortalCollision
                               ((list *)param_1,(IObject *)param_1,(Vec3 *)local_4c,pVVar6,
                                SUB41(&local_7c,0));
            local_1dc = (int *)0x0;
            local_1d8 = 0.0;
            local_1d4 = 0.0;
            while (iVar11 != 0) {
              operator*((ref2 *)&local_1ac,0.01,(BaseVector3 *)&local_8c);
              local_1dc = (int *)(local_1ac + *(float *)(iVar11 + 0x10));
              local_1d8 = local_1a8 + *(float *)(iVar11 + 0x14);
              local_1d4 = local_1a4 + *(float *)(iVar11 + 0x18);
              in_stack_fffffdf8 = 0;
              local_1bc = local_1dc;
              local_1b8 = local_1d8;
              local_1b4 = local_1d4;
              iVar11 = checkAddPortalCollision
                                 ((list *)param_1,(IObject *)param_1,(Vec3 *)local_4c,pVVar6,
                                  SUB41(&local_1dc,0));
            }
            local_1e4 = local_1e4 + 1;
          } while (local_1e4 != local_28);
        }
      }
      std::
      list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>
      ::sort<dice::ref2::world::(anonymous_namespace)::PortalCollisionPred>
                (local_4c,in_stack_fffffdf8 & 0xffff0000);
      local_1dc = (int *)*local_4c[0];
      if (local_1dc != local_4c[0]) {
        do {
          puVar7 = (undefined4 *)local_1dc[2];
          local_1cc = local_4c[0];
          if (local_84 * (float)puVar7[3] +
              local_88 * (float)puVar7[2] + local_8c * (float)puVar7[1] < 0.0) {
            pPVar12 = operator_new(0x14);
            PortalEvent::PortalEvent(pPVar12,0,piVar4,puVar7[7],*puVar7);
            (**(code **)(*(int *)puVar7[8] + 0x18))(puVar7[8],piVar4);
            uVar15 = puVar7[7];
            iVar11 = *(int *)pfVar5[3];
            fVar14 = pfVar5[3];
          }
          else {
            pPVar12 = operator_new(0x14);
            PortalEvent::PortalEvent(pPVar12,1,piVar4,puVar7[7],*puVar7);
            (**(code **)(*(int *)puVar7[8] + 0x1c))(puVar7[8],piVar4);
            iVar11 = *(int *)pfVar5[3];
            uVar15 = 0;
            fVar14 = pfVar5[3];
          }
          (**(code **)(iVar11 + 0x10))(fVar14,uVar15);
          broadcastEvent((PortalManager *)param_1,pPVar12);
          Sector::broadcastEvent((Sector *)puVar7[8],pPVar12);
          PortalPassing::broadcastEvent((PortalPassing *)pfVar5[3],pPVar12);
          if (pPVar12 != (PortalEvent *)0x0) {
            (**(code **)(*(int *)pPVar12 + 4))(pPVar12);
          }
          operator_delete(puVar7);
          local_1dc = (int *)*local_1dc;
        } while (local_1dc != local_4c[0]);
      }
      in_stack_fffffdf8 = 0;
      local_1e8 = (PortalCollision *)0x0;
      local_1cc = local_4c[0];
      std::
      list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>
      ::resize((list<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>
                *)local_4c,0,&local_1e8);
      *pfVar5 = local_6c;
      pfVar5[1] = local_68;
      pfVar5[2] = local_64;
    }
    std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_5c);
  }
  *(undefined1 *)((int)param_1 + 0x14) = 0;
  std::
  _List_base<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>
  ::clear((_List_base<dice::ref2::world::PortalManager::PortalCollision*,std::allocator<dice::ref2::world::PortalManager::PortalCollision*>>
           *)local_4c);
  std::__default_alloc_template<true,0>::deallocate(local_4c[0],0xc);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,local_24 - (int)local_2c >> 2);
  return;
}


// Original: flooder<dice::bf::ai::(anonymous_namespace)::FlooderWrapper,dice::bf::ai::(anonymous_namespace)::FlooderWrapper>
// Cleaned: ai::FlooderWrapper
// Address: 0x08610EC0


/* unsigned int dice::bf::ai::flooder<dice::bf::ai::(anonymous namespace)::FlooderWrapper,
   dice::bf::ai::(anonymous namespace)::FlooderWrapper>(unsigned int, unsigned int, unsigned int,
   unsigned int, dice::bf::ai::(anonymous namespace)::FlooderWrapper const&,
   dice::bf::ai::(anonymous namespace)::FlooderWrapper&, dice::bf::ai::BitBuffer*) */

uint dice::bf::ai::
     flooder<dice::bf::ai::(anonymous_namespace)::FlooderWrapper,dice::bf::ai::(anonymous_namespace)::FlooderWrapper>
               (uint param_1,uint param_2,uint param_3,uint param_4,FlooderWrapper *param_5,
               FlooderWrapper *param_6,BitBuffer *param_7)

{
  _List_node *p_Var1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  _List_node *p_Var11;
  Vehicle *pVVar12;
  uint uVar13;
  Vehicle *pVVar14;
  Vehicle *pVVar15;
  list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  *local_1cc;
  BitBuffer *local_1c4;
  Vehicle *local_1c0;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  undefined4 *local_16c;
  undefined4 local_168;
  Vehicle *local_164;
  _List_node *local_15c;
  _List_node *local_4c;
  undefined4 *local_3c;
  undefined4 local_38;
  int local_34;
  _List_node *local_2c [7];
  
  local_1c0 = (Vehicle *)0x0;
  if (param_7 == (BitBuffer *)0x0) {
    local_1c4 = operator_new(8);
    uVar10 = param_3 * param_4;
    *(uint *)local_1c4 = uVar10;
    uVar9 = uVar10 >> 5;
    if ((uVar10 & 0x1f) != 0) {
      uVar9 = uVar9 + 1;
    }
    pvVar8 = operator_new__(uVar9 * 4);
    *(void **)(local_1c4 + 4) = pvVar8;
    uVar9 = *(uint *)local_1c4 >> 5;
    if ((*(uint *)local_1c4 & 0x1f) != 0) {
      uVar9 = uVar9 + 1;
    }
    uVar10 = 0;
    if (uVar9 != 0) {
      do {
        *(undefined4 *)(*(uint *)(local_1c4 + 4) + uVar10 * 4) = 0;
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar9);
    }
  }
  else {
    local_1c4 = param_7;
  }
  local_2c[0] = (_List_node *)std::__default_alloc_template<true,0>::allocate(0x10);
  *(_List_node **)local_2c[0] = local_2c[0];
  *(_List_node **)(local_2c[0] + 4) = local_2c[0];
  piVar6 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(param_5 + 0x24));
  local_3c = (undefined4 *)(*(int *)(param_5 + 0x18) + param_1);
  local_34 = *(int *)(param_5 + 0x20) + param_2;
  local_38 = 0;
  iVar7 = (**(code **)(*piVar6 + 0x10))(piVar6,&local_3c);
  if (iVar7 == 0) {
    local_17c = param_1;
    local_178 = param_2;
    local_174 = param_1;
    local_170 = param_2;
    local_4c = local_2c[0];
    local_3c = (undefined4 *)
               std::
               __simple_alloc<std::_List_node<std::pair<unsigned_int,unsigned_int>>,std::__default_alloc_template<true,0>>
               ::allocate(1);
    if (local_3c != (undefined4 *)0xfffffff8) {
      local_3c[3] = local_170;
      local_3c[2] = local_174;
    }
    *local_3c = local_4c;
    local_3c[1] = *(int *)(local_4c + 4);
    **(undefined4 **)(local_4c + 4) = local_3c;
    *(undefined4 **)(local_4c + 4) = local_3c;
  }
  p_Var11 = *(_List_node **)local_2c[0];
  if (p_Var11 != local_2c[0]) {
    do {
      local_1cc = (list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                   *)local_2c;
      p_Var1 = p_Var11 + 8;
      uVar9 = param_3 * *(int *)(p_Var11 + 0xc) + *(int *)(p_Var11 + 8);
      uVar13 = uVar9 >> 5;
      uVar10 = 1 << ((byte)uVar9 & 0x1f);
      uVar9 = *(uint *)(*(uint *)(local_1c4 + 4) + uVar13 * 4);
      local_4c = p_Var11;
      if ((uVar10 & uVar9) == 0) {
        local_1c0 = local_1c0 + 1;
        *(uint *)(*(uint *)(local_1c4 + 4) + uVar13 * 4) = uVar9 | uVar10;
        pVVar14 = *(Vehicle **)(p_Var11 + 0xc);
        pVVar15 = local_1c0;
        cVar5 = (anonymous_namespace)::FlooderWrapper::notify
                          (param_6,*(uint *)(p_Var11 + 8),(uint)pVVar14);
        if (cVar5 == '\0') goto LAB_08610feb;
        uVar9 = *(int *)(p_Var11 + 8) - 1;
        if (uVar9 < param_3) {
          iVar7 = *(int *)(p_Var11 + 0xc);
          uVar10 = *(int *)(p_Var11 + 8) + -1 + param_3 * iVar7;
          if ((*(uint *)(*(uint *)(local_1c4 + 4) + (uVar10 >> 5) * 4) & 1 << ((byte)uVar10 & 0x1f))
              == 0) {
            piVar6 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(param_5 + 0x24));
            local_168 = 0;
            local_16c = (undefined4 *)(uVar9 + *(int *)(param_5 + 0x18));
            pVVar12 = (Vehicle *)(iVar7 + *(int *)(param_5 + 0x20));
            local_164 = pVVar12;
            iVar7 = (**(code **)(*piVar6 + 0x10))(piVar6,&local_16c,pVVar14,pVVar15);
            if (iVar7 == 0) {
              local_18c = *(int *)(p_Var11 + 8) + -1;
              local_188 = *(int *)(p_Var11 + 0xc);
              local_15c = local_2c[0];
              pVVar15 = pVVar12;
              local_184 = local_18c;
              local_180 = local_188;
              local_16c = (undefined4 *)
                          std::
                          list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                          ::_M_create_node(local_1cc,(pair *)&local_184);
              *local_16c = local_15c;
              local_16c[1] = *(int *)(local_15c + 4);
              **(undefined4 **)(local_15c + 4) = local_16c;
              *(undefined4 **)(local_15c + 4) = local_16c;
              iVar7 = *(int *)(p_Var11 + 0xc);
              pVVar14 = pVVar12;
            }
            else {
              iVar7 = *(int *)(p_Var11 + 0xc);
            }
          }
        }
        else {
          iVar7 = *(int *)(p_Var11 + 0xc);
        }
        uVar9 = *(int *)p_Var1 + 1;
        pVVar12 = pVVar14;
        if ((uVar9 < param_3) &&
           (uVar10 = *(int *)p_Var1 + 1 + param_3 * iVar7,
           (*(uint *)(*(uint *)(local_1c4 + 4) + (uVar10 >> 5) * 4) & 1 << ((byte)uVar10 & 0x1f)) ==
           0)) {
          pVVar12 = *(Vehicle **)(param_5 + 0x24);
          piVar6 = (int *)Vehicle::getMinLevelMap(pVVar12);
          local_168 = 0;
          local_16c = (undefined4 *)(uVar9 + *(int *)(param_5 + 0x18));
          local_164 = (Vehicle *)(iVar7 + *(int *)(param_5 + 0x20));
          iVar7 = (**(code **)(*piVar6 + 0x10))(piVar6,&local_16c,pVVar14,pVVar15);
          if (iVar7 == 0) {
            local_198 = *(int *)(p_Var11 + 0xc);
            local_19c = *(int *)p_Var1 + 1;
            local_15c = local_2c[0];
            pVVar15 = pVVar12;
            local_194 = local_19c;
            local_190 = local_198;
            local_16c = (undefined4 *)
                        std::
                        list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                        ::_M_create_node((list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                          *)local_2c,(pair *)&local_194);
            *local_16c = local_15c;
            local_16c[1] = *(int *)(local_15c + 4);
            **(undefined4 **)(local_15c + 4) = local_16c;
            *(undefined4 **)(local_15c + 4) = local_16c;
            iVar7 = *(int *)(p_Var11 + 0xc);
          }
          else {
            iVar7 = *(int *)(p_Var11 + 0xc);
            pVVar12 = pVVar14;
          }
        }
        uVar9 = iVar7 - 1;
        pVVar14 = pVVar12;
        if ((uVar9 < param_4) &&
           (iVar4 = *(int *)p_Var1, uVar10 = param_3 * uVar9 + iVar4,
           (*(uint *)(*(uint *)(local_1c4 + 4) + (uVar10 >> 5) * 4) & 1 << ((byte)uVar10 & 0x1f)) ==
           0)) {
          pVVar14 = *(Vehicle **)(param_5 + 0x24);
          piVar6 = (int *)Vehicle::getMinLevelMap(pVVar14);
          local_16c = (undefined4 *)(iVar4 + *(int *)(param_5 + 0x18));
          local_164 = (Vehicle *)(uVar9 + *(int *)(param_5 + 0x20));
          local_168 = 0;
          iVar7 = (**(code **)(*piVar6 + 0x10))(piVar6,&local_16c,pVVar12,pVVar15);
          if (iVar7 == 0) {
            local_1ac = *(int *)p_Var1;
            local_1a8 = *(int *)(p_Var11 + 0xc) + -1;
            local_15c = local_2c[0];
            pVVar15 = pVVar14;
            local_1a4 = local_1ac;
            local_1a0 = local_1a8;
            local_16c = (undefined4 *)
                        std::
                        list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                        ::_M_create_node((list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                          *)local_2c,(pair *)&local_1a4);
            *local_16c = local_15c;
            local_16c[1] = *(int *)(local_15c + 4);
            **(undefined4 **)(local_15c + 4) = local_16c;
            *(undefined4 **)(local_15c + 4) = local_16c;
            iVar7 = *(int *)(p_Var11 + 0xc);
          }
          else {
            iVar7 = *(int *)(p_Var11 + 0xc);
            pVVar14 = pVVar12;
          }
        }
        uVar9 = iVar7 + 1;
        if ((uVar9 < param_4) &&
           (iVar7 = *(int *)p_Var1, uVar10 = param_3 * uVar9 + iVar7,
           (*(uint *)(*(uint *)(local_1c4 + 4) + (uVar10 >> 5) * 4) & 1 << ((byte)uVar10 & 0x1f)) ==
           0)) {
          piVar6 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(param_5 + 0x24));
          local_168 = 0;
          local_164 = (Vehicle *)(uVar9 + *(int *)(param_5 + 0x20));
          local_16c = (undefined4 *)(iVar7 + *(int *)(param_5 + 0x18));
          iVar7 = (**(code **)(*piVar6 + 0x10))(piVar6,&local_16c,pVVar14,pVVar15);
          if (iVar7 == 0) {
            local_1b4 = *(int *)p_Var1;
            local_1b0 = *(int *)(p_Var11 + 0xc) + 1;
            local_15c = local_2c[0];
            local_16c = (undefined4 *)
                        std::
                        list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                        ::_M_create_node((list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                          *)local_2c,(pair *)&local_1b4);
            *local_16c = local_15c;
            local_16c[1] = *(int *)(local_15c + 4);
            **(undefined4 **)(local_15c + 4) = local_16c;
            *(undefined4 **)(local_15c + 4) = local_16c;
          }
        }
      }
      else {
        local_15c = *(_List_node **)local_2c[0];
        puVar2 = *(undefined4 **)local_15c;
        puVar3 = *(undefined4 **)(local_15c + 4);
        puVar2[1] = puVar3;
        *puVar3 = puVar2;
        std::
        __simple_alloc<std::_List_node<std::pair<unsigned_int,unsigned_int>>,std::__default_alloc_template<true,0>>
        ::deallocate(local_15c,1);
        local_16c = puVar2;
      }
      p_Var11 = *(_List_node **)local_2c[0];
    } while (p_Var11 != local_2c[0]);
  }
  if ((param_7 == (BitBuffer *)0x0) && (local_1c4 != (BitBuffer *)0x0)) {
    if (*(void **)(local_1c4 + 4) != (void *)0x0) {
      operator_delete__(*(void **)(local_1c4 + 4));
    }
    operator_delete(local_1c4);
  }
LAB_08610feb:
  std::
  _List_base<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  ::clear((_List_base<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
           *)local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x10);
  return (uint)local_1c0;
}


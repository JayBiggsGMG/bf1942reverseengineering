// Original: flooder<dice::bf::ai::(anonymous_namespace)::FlooderWrapper,dice::bf::ai::(anonymous_namespace)::FlooderWrapper>
// Cleaned: ai::FlooderWrapper
// Address: 0x08607030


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
  uint *puVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  _List_node *p_Var10;
  uint uVar11;
  list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  *local_1c8;
  BitBuffer *local_1c4;
  uint local_1c0;
  uint local_1b4;
  int local_1b0;
  uint local_1ac;
  int local_1a8;
  uint local_1a4;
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
  uint local_164;
  _List_node *local_15c;
  _List_node *local_4c;
  undefined4 *local_3c;
  undefined4 local_38;
  uint local_34;
  _List_node *local_2c [7];
  
  local_1c0 = 0;
  if (param_7 == (BitBuffer *)0x0) {
    local_1c4 = operator_new(8);
    uVar8 = param_3 * param_4;
    *(uint *)local_1c4 = uVar8;
    uVar7 = uVar8 >> 5;
    if ((uVar8 & 0x1f) != 0) {
      uVar7 = uVar7 + 1;
    }
    pvVar6 = operator_new__(uVar7 * 4);
    *(void **)(local_1c4 + 4) = pvVar6;
    uVar7 = *(uint *)local_1c4 >> 5;
    if ((*(uint *)local_1c4 & 0x1f) != 0) {
      uVar7 = uVar7 + 1;
    }
    uVar8 = 0;
    if (uVar7 != 0) {
      do {
        *(undefined4 *)(*(uint *)(local_1c4 + 4) + uVar8 * 4) = 0;
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar7);
    }
  }
  else {
    local_1c4 = param_7;
  }
  local_2c[0] = (_List_node *)std::__default_alloc_template<true,0>::allocate(0x10);
  *(_List_node **)local_2c[0] = local_2c[0];
  *(_List_node **)(local_2c[0] + 4) = local_2c[0];
  piVar4 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_5 + 4),0);
  local_34 = param_2;
  local_3c = (undefined4 *)param_1;
  local_38 = 0;
  iVar5 = (**(code **)(*piVar4 + 0x10))(piVar4,&local_3c);
  if (iVar5 == 0) {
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
  p_Var10 = *(_List_node **)local_2c[0];
  if (p_Var10 != local_2c[0]) {
    do {
      local_1c8 = (list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                   *)local_2c;
      p_Var1 = p_Var10 + 8;
      uVar7 = param_3 * *(int *)(p_Var10 + 0xc) + *(int *)(p_Var10 + 8);
      uVar11 = uVar7 >> 5;
      uVar8 = 1 << ((byte)uVar7 & 0x1f);
      uVar7 = *(uint *)(*(uint *)(local_1c4 + 4) + uVar11 * 4);
      local_4c = p_Var10;
      if ((uVar8 & uVar7) == 0) {
        local_1c0 = local_1c0 + 1;
        *(uint *)(*(uint *)(local_1c4 + 4) + uVar11 * 4) = uVar7 | uVar8;
        *(int *)param_6 = *(int *)param_6 + 1;
        puVar2 = (undefined4 *)(*(int *)(p_Var10 + 8) - 1);
        if (puVar2 < param_3) {
          uVar7 = *(uint *)(p_Var10 + 0xc);
          uVar8 = *(int *)(p_Var10 + 8) + -1 + param_3 * uVar7;
          uVar11 = uVar8 >> 5;
          if ((*(uint *)(*(uint *)(local_1c4 + 4) + uVar11 * 4) & 1 << ((byte)uVar8 & 0x1f)) == 0) {
            uVar8 = uVar11;
            piVar4 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_5 + 4),0);
            local_168 = 0;
            local_16c = puVar2;
            local_164 = uVar7;
            iVar5 = (**(code **)(*piVar4 + 0x10))(piVar4,&local_16c,uVar11,uVar8);
            if (iVar5 == 0) {
              local_18c = *(int *)(p_Var10 + 8) + -1;
              local_188 = *(int *)(p_Var10 + 0xc);
              local_15c = local_2c[0];
              local_184 = local_18c;
              local_180 = local_188;
              local_16c = (undefined4 *)
                          std::
                          list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                          ::_M_create_node(local_1c8,(pair *)&local_184);
              *local_16c = local_15c;
              local_16c[1] = *(int *)(local_15c + 4);
              **(uint **)(local_15c + 4) = (uint)local_16c;
              *(undefined4 **)(local_15c + 4) = local_16c;
              uVar7 = *(uint *)(p_Var10 + 0xc);
            }
            else {
              uVar7 = *(uint *)(p_Var10 + 0xc);
            }
          }
        }
        else {
          uVar7 = *(uint *)(p_Var10 + 0xc);
        }
        puVar2 = (undefined4 *)(*(uint *)p_Var1 + 1);
        if ((puVar2 < param_3) &&
           (uVar8 = *(uint *)p_Var1 + 1 + param_3 * uVar7, uVar11 = 1 << ((byte)uVar8 & 0x1f),
           (*(uint *)(*(uint *)(local_1c4 + 4) + (uVar8 >> 5) * 4) & uVar11) == 0)) {
          uVar8 = uVar11;
          piVar4 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_5 + 4),0);
          local_168 = 0;
          local_16c = puVar2;
          local_164 = uVar7;
          iVar5 = (**(code **)(*piVar4 + 0x10))(piVar4,&local_16c,uVar11,uVar8);
          if (iVar5 == 0) {
            local_198 = *(int *)(p_Var10 + 0xc);
            local_19c = *(uint *)p_Var1 + 1;
            local_15c = local_2c[0];
            local_194 = local_19c;
            local_190 = local_198;
            local_16c = (undefined4 *)
                        std::
                        list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                        ::_M_create_node((list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                          *)local_2c,(pair *)&local_194);
            *local_16c = local_15c;
            local_16c[1] = *(int *)(local_15c + 4);
            **(uint **)(local_15c + 4) = (uint)local_16c;
            *(undefined4 **)(local_15c + 4) = local_16c;
            uVar7 = *(uint *)(p_Var10 + 0xc);
          }
          else {
            uVar7 = *(uint *)(p_Var10 + 0xc);
          }
        }
        uVar8 = uVar7 - 1;
        if ((uVar8 < param_4) &&
           (puVar2 = *(undefined4 **)p_Var1, puVar9 = (undefined4 *)(param_3 * uVar8 + (int)puVar2),
           (*(uint *)(*(uint *)(local_1c4 + 4) + ((uint)puVar9 >> 5) * 4) &
           1 << ((byte)puVar9 & 0x1f)) == 0)) {
          uVar11 = uVar7;
          piVar4 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_5 + 4),0);
          local_168 = 0;
          local_16c = puVar2;
          local_164 = uVar8;
          iVar5 = (**(code **)(*piVar4 + 0x10))(piVar4,&local_16c,uVar7,uVar11);
          if (iVar5 == 0) {
            local_1ac = *(uint *)p_Var1;
            local_1a8 = *(int *)(p_Var10 + 0xc) + -1;
            local_15c = local_2c[0];
            local_1a4 = local_1ac;
            local_1a0 = local_1a8;
            local_16c = (undefined4 *)
                        std::
                        list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                        ::_M_create_node((list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                          *)local_2c,(pair *)&local_1a4);
            *local_16c = local_15c;
            local_16c[1] = *(int *)(local_15c + 4);
            **(uint **)(local_15c + 4) = (uint)local_16c;
            *(undefined4 **)(local_15c + 4) = local_16c;
            uVar7 = *(uint *)(p_Var10 + 0xc);
          }
          else {
            uVar7 = *(uint *)(p_Var10 + 0xc);
          }
        }
        uVar7 = uVar7 + 1;
        if (uVar7 < param_4) {
          puVar2 = *(undefined4 **)p_Var1;
          puVar9 = (undefined4 *)(param_3 * uVar7 + (int)puVar2);
          uVar8 = 1 << ((byte)puVar9 & 0x1f);
          if ((*(uint *)(*(uint *)(local_1c4 + 4) + ((uint)puVar9 >> 5) * 4) & uVar8) == 0) {
            uVar11 = uVar8;
            piVar4 = (int *)LocalMap::getLevelMap(*(LocalMap **)(param_5 + 4),0);
            local_168 = 0;
            local_16c = puVar2;
            local_164 = uVar7;
            iVar5 = (**(code **)(*piVar4 + 0x10))(piVar4,&local_16c,uVar8,uVar11);
            if (iVar5 == 0) {
              local_1b4 = *(uint *)p_Var1;
              local_1b0 = *(int *)(p_Var10 + 0xc) + 1;
              local_15c = local_2c[0];
              local_16c = (undefined4 *)
                          std::
                          list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                          ::_M_create_node((list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                            *)local_2c,(pair *)&local_1b4);
              *local_16c = local_15c;
              local_16c[1] = *(int *)(local_15c + 4);
              **(uint **)(local_15c + 4) = (uint)local_16c;
              *(undefined4 **)(local_15c + 4) = local_16c;
            }
          }
        }
      }
      else {
        local_15c = *(_List_node **)local_2c[0];
        puVar2 = *(undefined4 **)local_15c;
        puVar3 = *(uint **)(local_15c + 4);
        puVar2[1] = puVar3;
        *puVar3 = (uint)puVar2;
        std::
        __simple_alloc<std::_List_node<std::pair<unsigned_int,unsigned_int>>,std::__default_alloc_template<true,0>>
        ::deallocate(local_15c,1);
        local_16c = puVar2;
      }
      p_Var10 = *(_List_node **)local_2c[0];
    } while (p_Var10 != local_2c[0]);
  }
  if ((param_7 == (BitBuffer *)0x0) && (local_1c4 != (BitBuffer *)0x0)) {
    if (*(void **)(local_1c4 + 4) != (void *)0x0) {
      operator_delete__(*(void **)(local_1c4 + 4));
    }
    operator_delete(local_1c4);
  }
  std::
  _List_base<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  ::clear((_List_base<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
           *)local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x10);
  return local_1c0;
}


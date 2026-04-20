// Original: flooder<dice::bf::ai::(anonymous_namespace)::FlooderWrapperRT,dice::bf::ai::(anonymous_namespace)::FlooderWrapperRT>
// Cleaned: ai::FlooderWrapperRT
// Address: 0x08611680


/* unsigned int dice::bf::ai::flooder<dice::bf::ai::(anonymous namespace)::FlooderWrapperRT,
   dice::bf::ai::(anonymous namespace)::FlooderWrapperRT>(unsigned int, unsigned int, unsigned int,
   unsigned int, dice::bf::ai::(anonymous namespace)::FlooderWrapperRT const&,
   dice::bf::ai::(anonymous namespace)::FlooderWrapperRT&, dice::bf::ai::BitBuffer*) */

uint dice::bf::ai::
     flooder<dice::bf::ai::(anonymous_namespace)::FlooderWrapperRT,dice::bf::ai::(anonymous_namespace)::FlooderWrapperRT>
               (uint param_1,uint param_2,uint param_3,uint param_4,FlooderWrapperRT *param_5,
               FlooderWrapperRT *param_6,BitBuffer *param_7)

{
  _List_node *p_Var1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  _List_node *p_Var10;
  int local_1dc;
  byte local_1cc;
  BitBuffer *local_1c4;
  uint local_1c0;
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
  int local_164;
  _List_node *local_15c;
  _List_node *local_4c;
  undefined4 *local_3c;
  undefined4 local_38;
  int local_34;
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
    pvVar9 = operator_new__(uVar7 * 4);
    *(void **)(local_1c4 + 4) = pvVar9;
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
  local_2c[0] = (_List_node *)
                std::
                __simple_alloc<std::_List_node<std::pair<unsigned_int,unsigned_int>>,std::__default_alloc_template<true,0>>
                ::allocate(1);
  *(_List_node **)local_2c[0] = local_2c[0];
  *(_List_node **)(local_2c[0] + 4) = local_2c[0];
  piVar5 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(param_5 + 0x10));
  local_34 = param_2 + *(int *)(param_5 + 4);
  local_3c = (undefined4 *)(*(int *)param_5 + param_1);
  local_38 = 0;
  iVar6 = (**(code **)(*piVar5 + 0x10))(piVar5,&local_3c);
  if (iVar6 == 0) {
    local_178 = param_2;
    local_170 = param_2;
    local_4c = local_2c[0];
    local_17c = param_1;
    local_174 = param_1;
    local_3c = (undefined4 *)
               std::
               list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
               ::_M_create_node((list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                 *)local_2c,(pair *)&local_174);
    *local_3c = local_4c;
    local_3c[1] = *(int *)(local_4c + 4);
    **(undefined4 **)(local_4c + 4) = local_3c;
    *(undefined4 **)(local_4c + 4) = local_3c;
  }
  p_Var10 = *(_List_node **)local_2c[0];
  if (p_Var10 != local_2c[0]) {
    do {
      p_Var1 = p_Var10 + 8;
      uVar7 = param_3 * *(int *)(p_Var10 + 0xc) + *(int *)(p_Var10 + 8);
      uVar8 = uVar7 >> 5;
      local_1cc = (byte)uVar7 & 0x1f;
      uVar7 = *(uint *)(*(uint *)(local_1c4 + 4) + uVar8 * 4);
      local_4c = p_Var10;
      if ((1 << local_1cc & uVar7) == 0) {
        local_1c0 = local_1c0 + 1;
        *(uint *)(*(uint *)(local_1c4 + 4) + uVar8 * 4) = uVar7 | 1 << local_1cc;
        if ((*(int *)(param_6 + 8) == *(int *)(p_Var10 + 8)) &&
           (*(int *)(param_6 + 0xc) == *(int *)(p_Var10 + 0xc))) {
          bVar4 = false;
          param_6[0x14] = (FlooderWrapperRT)0x1;
        }
        else {
          bVar4 = true;
        }
        if (!bVar4) goto LAB_086118d8;
        iVar6 = *(int *)p_Var1;
        if (iVar6 - 1U < param_3) {
          local_1dc = *(int *)(p_Var10 + 0xc);
          uVar7 = iVar6 + -1 + local_1dc * param_3;
          if ((*(uint *)(*(uint *)(local_1c4 + 4) + (uVar7 >> 5) * 4) & 1 << ((byte)uVar7 & 0x1f))
              == 0) {
            piVar5 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(param_5 + 0x10));
            local_16c = (undefined4 *)((iVar6 - 1U) + *(int *)param_5);
            local_164 = local_1dc + *(int *)(param_5 + 4);
            local_168 = 0;
            iVar6 = (**(code **)(*piVar5 + 0x10))(piVar5,&local_16c);
            if (iVar6 == 0) {
              local_188 = *(int *)(p_Var10 + 0xc);
              local_18c = *(int *)p_Var1 + -1;
              local_15c = local_2c[0];
              local_184 = local_18c;
              local_180 = local_188;
              local_16c = (undefined4 *)
                          std::
                          list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                          ::_M_create_node((list<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                            *)local_2c,(pair *)&local_184);
              *local_16c = local_15c;
              local_16c[1] = *(int *)(local_15c + 4);
              **(undefined4 **)(local_15c + 4) = local_16c;
              *(undefined4 **)(local_15c + 4) = local_16c;
            }
            local_1dc = *(int *)(p_Var10 + 0xc);
            iVar6 = *(int *)p_Var1;
          }
        }
        else {
          local_1dc = *(int *)(p_Var10 + 0xc);
        }
        if ((iVar6 + 1U < param_3) &&
           (uVar7 = iVar6 + 1 + local_1dc * param_3,
           (*(uint *)(*(uint *)(local_1c4 + 4) + (uVar7 >> 5) * 4) & 1 << ((byte)uVar7 & 0x1f)) == 0
           )) {
          piVar5 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(param_5 + 0x10));
          local_16c = (undefined4 *)(iVar6 + 1U + *(int *)param_5);
          local_164 = local_1dc + *(int *)(param_5 + 4);
          local_168 = 0;
          iVar6 = (**(code **)(*piVar5 + 0x10))(piVar5,&local_16c);
          if (iVar6 == 0) {
            local_198 = *(int *)(p_Var10 + 0xc);
            local_19c = *(int *)p_Var1 + 1;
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
            **(undefined4 **)(local_15c + 4) = local_16c;
            *(undefined4 **)(local_15c + 4) = local_16c;
            local_1dc = *(int *)(p_Var10 + 0xc);
          }
          else {
            local_1dc = *(int *)(p_Var10 + 0xc);
          }
        }
        uVar7 = local_1dc - 1;
        if ((uVar7 < param_4) &&
           (iVar6 = *(int *)p_Var1, uVar8 = param_3 * uVar7 + iVar6,
           (*(uint *)(*(uint *)(local_1c4 + 4) + (uVar8 >> 5) * 4) & 1 << ((byte)uVar8 & 0x1f)) == 0
           )) {
          piVar5 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(param_5 + 0x10));
          local_16c = (undefined4 *)(iVar6 + *(int *)param_5);
          local_164 = uVar7 + *(int *)(param_5 + 4);
          local_168 = 0;
          iVar6 = (**(code **)(*piVar5 + 0x10))(piVar5,&local_16c);
          if (iVar6 == 0) {
            local_1ac = *(int *)p_Var1;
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
            **(undefined4 **)(local_15c + 4) = local_16c;
            *(undefined4 **)(local_15c + 4) = local_16c;
            local_1dc = *(int *)(p_Var10 + 0xc);
          }
          else {
            local_1dc = *(int *)(p_Var10 + 0xc);
          }
        }
        uVar7 = local_1dc + 1;
        if ((uVar7 < param_4) &&
           (iVar6 = *(int *)p_Var1, uVar8 = param_3 * uVar7 + iVar6,
           (*(uint *)(*(uint *)(local_1c4 + 4) + (uVar8 >> 5) * 4) & 1 << ((byte)uVar8 & 0x1f)) == 0
           )) {
          piVar5 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(param_5 + 0x10));
          local_16c = (undefined4 *)(iVar6 + *(int *)param_5);
          local_164 = uVar7 + *(int *)(param_5 + 4);
          local_168 = 0;
          iVar6 = (**(code **)(*piVar5 + 0x10))(piVar5,&local_16c);
          if (iVar6 == 0) {
            local_1b4 = *(int *)p_Var1;
            local_1b0 = *(int *)(p_Var10 + 0xc) + 1;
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
      p_Var10 = *(_List_node **)local_2c[0];
    } while (p_Var10 != local_2c[0]);
  }
  if ((param_7 == (BitBuffer *)0x0) && (local_1c4 != (BitBuffer *)0x0)) {
    if (*(void **)(local_1c4 + 4) != (void *)0x0) {
      operator_delete__(*(void **)(local_1c4 + 4));
    }
    operator_delete(local_1c4);
  }
LAB_086118d8:
  std::
  _List_base<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  ::clear((_List_base<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
           *)local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x10);
  return local_1c0;
}


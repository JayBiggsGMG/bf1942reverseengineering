// Original: createStrategicCell
// Cleaned: createStrategicCell
// Address: 0x0860EE70


/* dice::bf::ai::StrategicMap::createStrategicCell(dice::bf::ai::MapPos const&) */

void __thiscall dice::bf::ai::StrategicMap::createStrategicCell(StrategicMap *this,MapPos *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  _Rb_tree_node *p_Var8;
  uint uVar9;
  FlooderWrapper FVar10;
  undefined4 *puVar11;
  uint local_1204;
  uint local_11fc;
  byte local_11f8;
  _Rb_tree_node *local_11ec;
  undefined4 local_11e8;
  int local_11e4;
  uint local_11bc;
  _Rb_tree_node *local_11b8;
  uint local_11b4;
  uint local_11b0;
  _Rb_tree_node *local_11ac;
  uint local_11a8;
  uint local_11a4;
  uint *local_119c;
  undefined4 *local_1198;
  undefined4 *local_1194;
  _Rb_tree_node *local_118c;
  _Rb_tree_node *local_1188;
  uint local_1184;
  uint local_1180;
  _Rb_tree_node *local_117c;
  uint local_1178;
  uint local_1174;
  _Rb_tree_node *local_107c;
  _Rb_tree_node *local_106c;
  uint local_1068;
  FlooderWrapper local_105c [4];
  undefined4 local_1058;
  uint local_1054;
  uint local_1050;
  undefined4 local_104c;
  byte *local_1048;
  uint local_1044;
  undefined4 local_1040;
  uint local_103c;
  undefined4 local_1038;
  uint local_102c;
  void *local_1028;
  byte local_101c [4108];
  
  local_102c = 0x1000;
  local_1028 = operator_new__(0x200);
  uVar5 = local_102c >> 5;
  if ((local_102c & 0x1f) != 0) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = 0;
  if (uVar5 != 0) {
    do {
      *(undefined4 *)((int)local_1028 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  local_1038 = *(undefined4 *)(this + 0xc);
  local_1048 = local_101c;
  local_1044 = *(uint *)param_1 & 0xffffffc0;
  local_103c = *(uint *)(param_1 + 8) & 0xffffffc0;
  uVar5 = *(uint *)param_1;
  uVar4 = *(uint *)(param_1 + 8);
  local_1040 = 0;
  uVar9 = 0;
  do {
    local_101c[uVar9] = 0xff;
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0x1000);
  FVar10 = (FlooderWrapper)0x0;
  local_106c = (_Rb_tree_node *)0x0;
  local_106c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x20);
  local_1068 = 0;
  *(undefined4 *)local_106c = 0;
  *(undefined4 *)(local_106c + 4) = 0;
  *(_Rb_tree_node **)(local_106c + 8) = local_106c;
  *(_Rb_tree_node **)(local_106c + 0xc) = local_106c;
  uVar1 = *(undefined4 *)(*(int *)(this + 0xc) + 0xc4a4);
  local_11fc = 0;
  do {
    uVar9 = 0;
    do {
      uVar6 = local_11fc * 0x40 + uVar9;
      if ((*(uint *)((int)local_1028 + (uVar6 >> 5) * 4) & 1 << ((byte)uVar6 & 0x1f)) == 0) {
        piVar3 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(this + 0xc));
        local_11ac = (_Rb_tree_node *)((uVar5 & 0xffffffc0) + uVar9);
        local_11a8 = 0;
        local_11a4 = (uVar4 & 0xffffffc0) + local_11fc;
        iVar2 = (**(code **)(*piVar3 + 0x10))(piVar3,&local_11ac);
        if (iVar2 == 0) {
          local_1050 = local_11fc;
          local_104c = 0x40;
          local_1058 = 0;
          local_105c[0] = FVar10;
          local_1054 = uVar9;
          local_11bc = flooder<dice::bf::ai::(anonymous_namespace)::FlooderWrapper,dice::bf::ai::(anonymous_namespace)::FlooderWrapper>
                                 (uVar9,local_11fc,0x40,0x40,local_105c,local_105c,
                                  (BitBuffer *)&local_102c);
          local_11b8 = (_Rb_tree_node *)(uint)(byte)FVar10;
          local_11a8 = local_1054;
          local_1178 = local_1054;
          local_1184 = local_1054;
          local_11b4 = local_1054;
          local_11a4 = local_1050;
          local_1174 = local_1050;
          local_1180 = local_1050;
          local_11b0 = local_1050;
          FVar10 = (FlooderWrapper)((char)FVar10 + 1);
          local_11ac = local_11b8;
          local_118c = (_Rb_tree_node *)local_11bc;
          local_1188 = local_11b8;
          local_117c = local_11b8;
          std::
          _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::(anonymous_namespace)::AreaInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::(anonymous_namespace)::AreaInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::(anonymous_namespace)::AreaInfo>>>
          ::insert_equal((pair *)&local_119c);
        }
      }
      local_11f8 = (byte)uVar1;
      iVar2 = 1 << (local_11f8 & 0x1f);
      uVar9 = uVar9 + iVar2;
    } while (uVar9 < 0x40);
    local_11fc = local_11fc + iVar2;
  } while (local_11fc < 0x40);
  local_11ac = local_106c;
  local_119c = (uint *)0x0;
  local_1198 = (undefined4 *)0x0;
  local_1194 = (undefined4 *)0x0;
  puVar11 = (undefined4 *)
            (*(int *)(this + 4) +
            (((*(int *)(param_1 + 8) >> 6) << ((byte)*(undefined4 *)(this + 0x10) & 0x1f)) +
            (*(int *)param_1 >> 6)) * 0x10);
  iVar2 = 0;
  *puVar11 = 0;
  do {
    *(undefined1 *)(iVar2 + 4 + (int)puVar11) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 8);
  *(undefined1 *)(puVar11 + 3) = 0;
  if (4 < local_1068) {
    *(byte *)(puVar11 + 1) = *(byte *)(puVar11 + 1) & 0x3f | 0x40;
  }
  uVar9 = 0;
  do {
    local_118c = *(_Rb_tree_node **)(local_106c + 8);
    local_117c = local_11ac;
    local_107c = local_118c;
    if (local_11ac == local_118c) {
      *(byte *)(puVar11 + 3) =
           *(byte *)(puVar11 + 3) & ((byte)(0x10 << ((byte)uVar9 & 0x1f)) ^ 0xff);
    }
    else {
      iVar2 = uVar9 * 2;
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)&local_117c);
      *(byte *)(iVar2 + 4 + (int)puVar11) =
           *(byte *)(iVar2 + 4 + (int)puVar11) & 0xc0 | (byte)local_117c[0x18] & 0x3f;
      local_11ec = local_11ac;
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)&local_11ec);
      *(byte *)((int)puVar11 + iVar2 + 5) =
           *(byte *)(iVar2 + 4 + (int)puVar11) & 0xc0 | (byte)local_11ec[0x1c] & 0x3f;
      *(byte *)(puVar11 + 3) = *(byte *)(puVar11 + 3) | (byte)(0x10 << ((byte)uVar9 & 0x1f));
      local_11ec = local_11ac;
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)&local_11ec);
      if (local_1198 == local_1194) {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_119c,local_1198,
                   local_11ec + 0x14,local_11ec);
      }
      else {
        if (local_1198 != (undefined4 *)0x0) {
          *local_1198 = *(undefined4 *)(local_11ec + 0x14);
        }
        local_1198 = local_1198 + 1;
      }
      std::_Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)&local_11ac);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 4);
  local_11fc = 0;
  puVar7 = local_119c;
  do {
    local_1204 = 0;
    do {
      for (uVar9 = 0; uVar9 < (uint)((int)local_1198 - (int)puVar7 >> 2); uVar9 = uVar9 + 1) {
        if ((uint)local_101c[local_1204 + local_11fc * 0x40] == puVar7[uVar9]) {
          p_Var8 = (_Rb_tree_node *)((uVar5 & 0xffffffc0) + local_1204);
          iVar2 = (uVar4 & 0xffffffc0) + local_11fc;
          local_11e8 = 0;
          local_11ec = p_Var8;
          local_11e4 = iVar2;
          uVar6 = (**(code **)(**(int **)(this + 8) + 0x10))
                            (*(int **)(this + 8),&local_11ec,local_11fc,local_11fc);
          if (uVar6 != uVar9) {
            local_11e8 = 0;
            local_11ec = p_Var8;
            local_11e4 = iVar2;
            (**(code **)(**(int **)(this + 8) + 0x10))(*(int **)(this + 8),&local_11ec,this,this);
          }
          local_11e8 = 0;
          local_11ec = p_Var8;
          local_11e4 = iVar2;
          (**(code **)(**(int **)(this + 8) + 8))(*(int **)(this + 8),&local_11ec,uVar9,iVar2);
          puVar7 = local_119c;
          break;
        }
      }
      iVar2 = 1 << (local_11f8 & 0x1f);
      local_1204 = local_1204 + iVar2;
    } while (local_1204 < 0x40);
    local_11fc = local_11fc + iVar2;
    if (0x3f < local_11fc) {
      std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
                (puVar7,(int)local_1194 - (int)puVar7 >> 2);
      if (local_1068 != 0) {
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::(anonymous_namespace)::AreaInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::(anonymous_namespace)::AreaInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::(anonymous_namespace)::AreaInfo>>>
        ::_M_erase(*(_Rb_tree_node **)(local_106c + 4));
        *(_Rb_tree_node **)(local_106c + 8) = local_106c;
        *(undefined4 *)(local_106c + 4) = 0;
        *(_Rb_tree_node **)(local_106c + 0xc) = local_106c;
        local_1068 = 0;
      }
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::(anonymous_namespace)::AreaInfo>>,std::__default_alloc_template<true,0>>
      ::deallocate(local_106c,1);
      if (local_1028 != (void *)0x0) {
        operator_delete__(local_1028);
      }
      return;
    }
  } while( true );
}


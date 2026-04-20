// Original: removeOldGhosts
// Cleaned: removeOldGhosts
// Address: 0x08148530


/* WARNING: Type propagation algorithm not settling */
/* dice::bf::GhostManager::removeOldGhosts(bool) */

void __thiscall dice::bf::GhostManager::removeOldGhosts(GhostManager *this,bool param_1)

{
  vector<unsigned_short,std::allocator<unsigned_short>> *pvVar1;
  void *__dest;
  void *__src;
  _Rb_tree_node_base *p_Var2;
  ushort *puVar3;
  ushort *puVar4;
  undefined2 *puVar5;
  int iVar6;
  _Rb_tree_node *p_Var7;
  undefined4 extraout_ECX;
  int *piVar8;
  Debug *this_00;
  bool bVar9;
  undefined1 *puVar10;
  allocator *paVar11;
  undefined4 uVar12;
  int local_1a0;
  ushort local_190 [2];
  _Rb_tree_node_base *local_18c [4];
  _Rb_tree_node_base *local_17c [4];
  int local_16c [4];
  allocator local_15c [32];
  Debug local_13c [16];
  ostream local_12c [240];
  _Rb_tree_node_base *local_3c [4];
  _Rb_tree_node_base *local_2c [7];
  
  pvVar1 = (vector<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x10c);
  __dest = *(void **)(this + 0x10c);
  local_190[1] = 0;
  if (*(int *)(this + 0x110) - (int)__dest >> 1 == 0) {
    std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_fill_insert
              (pvVar1,*(undefined4 *)(this + 0x110),0,local_190 + 1);
  }
  else {
    __src = *(void **)(this + 0x110);
    memmove(__dest,__src,0);
    *(uint *)(this + 0x110) = *(int *)(this + 0x110) - ((int)__src - (int)__dest & 0xfffffffeU);
  }
  local_2c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 0x30) + 8);
  local_3c[0] = *(_Rb_tree_node_base **)(this + 0x30);
  if (local_2c[0] != local_3c[0]) {
    do {
      if ((*(int *)(*(int *)(local_2c[0] + 0x14) + 4) == 3) &&
         ((param_1 || (*(float *)(*(int *)(local_2c[0] + 0x14) + 0x4c) <= 0.0)))) {
        puVar5 = *(undefined2 **)(this + 0x110);
        if (puVar5 == *(undefined2 **)(this + 0x114)) {
          std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_insert_aux
                    (pvVar1,*(undefined4 *)(this + 0x110),local_2c[0] + 0x10,pvVar1);
        }
        else {
          iVar6 = 0;
          if (puVar5 != (undefined2 *)0x0) {
            *puVar5 = *(undefined2 *)(local_2c[0] + 0x10);
            iVar6 = *(int *)(this + 0x110);
          }
          *(int *)(this + 0x110) = iVar6 + 2;
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      local_3c[0] = *(_Rb_tree_node_base **)(this + 0x30);
    } while (local_2c[0] != local_3c[0]);
  }
  iVar6 = *(int *)(this + 0x110) - *(int *)(this + 0x10c) >> 1;
  local_1a0 = 0;
  if (0 < iVar6) {
    do {
      std::
      _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
      ::find((ushort *)local_3c);
      local_2c[0] = local_3c[0];
      p_Var2 = *(_Rb_tree_node_base **)(this + 0x30);
      puVar3 = *(ushort **)(local_3c[0] + 0x14);
      local_190[0] = *puVar3;
      puVar4 = *(ushort **)(this + 0x68);
      local_3c[0] = p_Var2;
      if (puVar4 == (ushort *)(*(int *)(this + 0x70) + -2)) {
        std::deque<unsigned_short,std::allocator<unsigned_short>>::_M_push_back_aux
                  ((deque<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x50),local_190);
      }
      else {
        if (puVar4 != (ushort *)0x0) {
          *puVar4 = local_190[0];
        }
        *(int *)(this + 0x68) = *(int *)(this + 0x68) + 2;
      }
      std::
      _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
      ::erase((ushort *)(this + 0x20));
      local_18c[0] = local_2c[0];
      local_17c[0] = local_2c[0];
      p_Var7 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_2c[0],(_Rb_tree_node_base **)(*(int *)(this + 0x30) + 4),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 8),
                          (_Rb_tree_node_base **)(*(int *)(this + 0x30) + 0xc));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var7,1);
      piVar8 = GhostObject::mMemoryPool;
      bVar9 = GhostObject::mMemoryPool == (int *)0x0;
      *(int *)(this + 0x34) = *(int *)(this + 0x34) + -1;
      this_00 = (Debug *)(this + 0x30);
      if (bVar9) {
        uVar12 = extraout_ECX;
        std::string::string((string *)local_18c,"",(allocator *)local_17c);
        paVar11 = local_15c;
        puVar10 = &DAT_08663f96;
        std::string::string((string *)local_16c,"",paVar11);
        this_00 = local_13c;
        ref2::Debug::Debug(local_13c,4,(string *)local_16c,0,local_18c,puVar10,paVar11,uVar12);
        std::operator<<(local_12c,"mem err");
        ref2::Debug::~Debug(this_00);
        std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
        std::string::~string((string *)local_18c);
        piVar8 = GhostObject::mMemoryPool;
      }
      (**(code **)(*piVar8 + 0x10))(piVar8,puVar3,this_00,this_00);
      local_1a0 = local_1a0 + 1;
    } while (local_1a0 < iVar6);
  }
  return;
}


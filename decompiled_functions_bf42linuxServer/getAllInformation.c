// Original: getAllInformation
// Cleaned: getAllInformation
// Address: 0x085D7ED0


/* dice::bf::ai::AIInformationGrid::getAllInformation(std::vector<unsigned int,
   std::allocator<unsigned int> >&, dice::bf::ai::IAIInformationGridPredicate*,
   dice::bf::ai::IAIInformationGridPredicate*) */

void __thiscall
dice::bf::ai::AIInformationGrid::getAllInformation
          (AIInformationGrid *this,vector *param_1,IAIInformationGridPredicate *param_2,
          IAIInformationGridPredicate *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  _Rb_tree_node *p_Var3;
  uint uVar4;
  int iVar5;
  _Rb_tree_node_base *local_16c [4];
  _Rb_tree_node_base *local_15c;
  _Rb_tree_node_base *local_14c;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_2c [7];
  
  local_2c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 0x28) + 8);
  local_3c = *(_Rb_tree_node_base **)(this + 0x28);
  if (local_2c[0] != local_3c) {
    do {
      if ((param_2 == (IAIInformationGridPredicate *)0x0) &&
         (param_3 == (IAIInformationGridPredicate *)0x0)) {
LAB_085d7f7a:
        puVar1 = *(undefined4 **)(param_1 + 4);
        if (puVar1 == *(undefined4 **)(param_1 + 8)) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_1,puVar1,
                     local_2c[0] + 0x10,param_1);
        }
        else {
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *(undefined4 *)(local_2c[0] + 0x10);
          }
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
        }
LAB_085d7f9d:
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      }
      else {
        uVar4 = *(uint *)(local_2c[0] + 0x10) & 0xffff;
        if ((uVar4 == 0) ||
           (iVar5 = *informationManager + uVar4 * 8,
           (uint)*(ushort *)(iVar5 + -2) != *(uint *)(local_2c[0] + 0x10) >> 0x10)) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar5 + -8);
        }
        if (iVar5 == 0) {
          removeElementFromCells
                    (this,*(uint *)(local_2c[0] + 0x10),*(InfoInfo **)(local_2c[0] + 0x14));
          MemoryPool::deallocate((MemoryPool *)InfoInfo::s_pool,*(void **)(local_2c[0] + 0x14),0x10)
          ;
          local_16c[0] = local_2c[0];
          local_15c = local_2c[0];
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_16c);
          local_15c = local_2c[0];
          local_14c = local_2c[0];
          p_Var3 = (_Rb_tree_node *)
                   std::_Rb_tree_rebalance_for_erase
                             (local_2c[0],(_Rb_tree_node_base **)(*(int *)(this + 0x28) + 4),
                              (_Rb_tree_node_base **)(*(int *)(this + 0x28) + 8),
                              (_Rb_tree_node_base **)(*(int *)(this + 0x28) + 0xc));
          std::
          __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::__default_alloc_template<true,0>>
          ::deallocate(p_Var3,1);
          *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + -1;
        }
        else {
          if ((param_3 == (IAIInformationGridPredicate *)0x0) ||
             (cVar2 = (*(code *)**(undefined4 **)param_3)(param_3,iVar5,local_2c[0],local_2c[0]),
             cVar2 == '\0')) {
            if ((param_2 == (IAIInformationGridPredicate *)0x0) ||
               (cVar2 = (*(code *)**(undefined4 **)param_2)(param_2,iVar5,param_2,param_2),
               cVar2 != '\0')) goto LAB_085d7f7a;
            goto LAB_085d7f9d;
          }
          removeElementFromCells
                    (this,*(uint *)(local_2c[0] + 0x10),*(InfoInfo **)(local_2c[0] + 0x14));
          MemoryPool::deallocate((MemoryPool *)InfoInfo::s_pool,*(void **)(local_2c[0] + 0x14),0x10)
          ;
          local_16c[0] = local_2c[0];
          local_15c = local_2c[0];
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_16c);
          local_15c = local_2c[0];
          local_14c = local_2c[0];
          p_Var3 = (_Rb_tree_node *)
                   std::_Rb_tree_rebalance_for_erase
                             (local_2c[0],(_Rb_tree_node_base **)(*(int *)(this + 0x28) + 4),
                              (_Rb_tree_node_base **)(*(int *)(this + 0x28) + 8),
                              (_Rb_tree_node_base **)(*(int *)(this + 0x28) + 0xc));
          std::
          __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::AIInformationGrid::InfoInfo*>>,std::__default_alloc_template<true,0>>
          ::deallocate(p_Var3,1);
          *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + -1;
        }
        local_2c[0] = local_16c[0];
      }
      local_3c = *(_Rb_tree_node_base **)(this + 0x28);
    } while (local_2c[0] != local_3c);
  }
  return;
}


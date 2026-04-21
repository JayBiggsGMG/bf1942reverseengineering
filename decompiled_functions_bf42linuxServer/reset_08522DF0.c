// Original: reset
// Cleaned: reset
// Address: 0x08522DF0


/* dice::bf::ai::WeaponTemplateManager::reset() */

undefined4 __thiscall dice::bf::ai::WeaponTemplateManager::reset(WeaponTemplateManager *this)

{
  int *piVar1;
  int iVar2;
  WeaponTemplate *this_00;
  int *piVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node *p_Var6;
  bool bVar7;
  _Rb_tree_node_base *local_3c [4];
  _Rb_tree_node_base *local_2c;
  
  *(undefined4 *)(this + 0x10) = 0;
  local_2c = *(_Rb_tree_node_base **)(*(int *)(this + 4) + 8);
  local_3c[0] = *(_Rb_tree_node_base **)(this + 4);
  if (local_2c != local_3c[0]) {
    do {
      if (*(int *)(local_2c + 0x14) != 0) {
        this_00 = *(WeaponTemplate **)(*(int *)(local_2c + 0x14) + 4);
        if (this_00 != (WeaponTemplate *)0x0) {
          WeaponTemplate::~WeaponTemplate(this_00);
          operator_delete(this_00);
        }
        piVar3 = *(int **)(local_2c + 0x14);
        if (piVar3 != (int *)0x0) {
          iVar4 = *piVar3;
          LOCK();
          piVar1 = (int *)(iVar4 + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar4 + -0xc));
          }
          operator_delete(piVar3);
        }
      }
      local_3c[0] = local_2c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
      p_Var6 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_2c,(_Rb_tree_node_base **)(*(int *)(this + 4) + 4),
                          (_Rb_tree_node_base **)(*(int *)(this + 4) + 8),
                          (_Rb_tree_node_base **)(*(int *)(this + 4) + 0xc));
      std::string::~string((string *)(p_Var6 + 0x10));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var6,1);
      *(int *)(this + 8) = *(int *)(this + 8) + -1;
      local_2c = local_3c[0];
      p_Var5 = *(_Rb_tree_node_base **)(this + 4);
      bVar7 = local_3c[0] != p_Var5;
      local_3c[0] = p_Var5;
    } while (bVar7);
  }
  if (*(int *)(this + 0x1c) != 0) {
    std::
    _Rb_tree<dice::bf::ai::WeaponTemplate*,std::pair<dice::bf::ai::WeaponTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>,std::less<dice::bf::ai::WeaponTemplate*>,std::allocator<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x18));
    *(int *)(*(int *)(this + 0x18) + 8) = *(int *)(this + 0x18);
    *(undefined4 *)(*(int *)(this + 0x18) + 4) = 0;
    *(int *)(*(int *)(this + 0x18) + 0xc) = *(int *)(this + 0x18);
    *(undefined4 *)(this + 0x1c) = 0;
  }
  return 1;
}


// Original: unregisterResource
// Cleaned: unregisterResource
// Address: 0x08444760


/* dice::ref2::io::ResourceManager::unregisterResource(dice::ref2::io::IResource*) */

void __thiscall
dice::ref2::io::ResourceManager::unregisterResource(ResourceManager *this,IResource *param_1)

{
  _List_node *p_Var1;
  int iVar2;
  int *piVar3;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node_base *local_2c [7];
  
  std::
  _Rb_tree<dice::ref2::io::IResource*,std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>,std::_Select1st<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>,std::less<dice::ref2::io::IResource*>,std::allocator<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>>
  ::find((IResource **)local_2c);
  if (local_2c[0] != *(_Rb_tree_node_base **)(this + 0x10)) {
    p_Var4 = (_Rb_tree_node *)
             std::_Rb_tree_rebalance_for_erase
                       (local_2c[0],(_Rb_tree_node_base **)(*(int *)(this + 0x10) + 4),
                        (_Rb_tree_node_base **)(*(int *)(this + 0x10) + 8),
                        (_Rb_tree_node_base **)(*(_Rb_tree_node_base **)(this + 0x10) + 0xc));
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var4,1);
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
  }
  p_Var1 = (_List_node *)**(undefined4 **)(this + 0xc);
  while( true ) {
    if (p_Var1 == *(_List_node **)(this + 0xc)) {
      return;
    }
    if (*(IResource **)(p_Var1 + 8) == param_1) break;
    p_Var1 = *(_List_node **)p_Var1;
  }
  iVar2 = *(int *)p_Var1;
  piVar3 = *(int **)(p_Var1 + 4);
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  std::string::_Rep::_M_dispose((allocator *)(*(int *)(p_Var1 + 0xc) + -0xc));
  std::
  __simple_alloc<std::_List_node<dice::ref2::io::ResourceInfo>,std::__default_alloc_template<true,0>>
  ::deallocate(p_Var1,1);
  return;
}


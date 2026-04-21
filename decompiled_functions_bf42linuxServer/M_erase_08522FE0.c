// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08522FE0


/* std::_Rb_tree<std::string, std::pair<std::string const,
   dice::bf::ai::WeaponTemplateManager::MgrTemplate*>, std::_Select1st<std::pair<std::string const,
   dice::bf::ai::WeaponTemplateManager::MgrTemplate*> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, dice::bf::ai::WeaponTemplateManager::MgrTemplate*> >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::string const,
   dice::bf::ai::WeaponTemplateManager::MgrTemplate*> >*) */

void __regparm1
std::
_Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>>
::_M_erase(_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *in_stack_00000004;
  _Rb_tree_node *in_stack_00000008;
  
  while (in_stack_00000008 != (_Rb_tree_node *)0x0) {
    _M_erase(in_stack_00000004);
    p_Var1 = *(_Rb_tree_node **)(in_stack_00000008 + 8);
    string::_Rep::_M_dispose((allocator *)(*(int *)(in_stack_00000008 + 0x10) + -0xc));
    __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::WeaponTemplateManager::MgrTemplate*>>,std::__default_alloc_template<true,0>>
    ::deallocate(in_stack_00000008,1);
    in_stack_00000008 = p_Var1;
  }
  return;
}


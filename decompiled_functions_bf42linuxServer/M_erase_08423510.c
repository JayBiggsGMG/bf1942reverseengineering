// Original: _M_erase
// Cleaned: M::erase
// Address: 0x08423510


/* std::_Rb_tree<std::string, std::pair<std::string const,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >,
   std::_Select1st<std::pair<std::string const, std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > > >, dice::ref2::NoCaseStringCompare,
   std::allocator<std::pair<std::string const, std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > > >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::string const,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > > >*) */

void __regparm1
std::
_Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>>
::_M_erase(_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *in_stack_00000004;
  _Rb_tree_node *in_stack_00000008;
  _Rb_tree_node *p_Var2;
  
  while (in_stack_00000008 != (_Rb_tree_node *)0x0) {
    p_Var2 = param_1;
    _M_erase(in_stack_00000004);
    p_Var1 = *(_Rb_tree_node **)(in_stack_00000008 + 8);
    __destroy_aux<dice::ref2::io::FileChangeManager::File*>
              (*(undefined4 *)(in_stack_00000008 + 0x14),*(undefined4 *)(in_stack_00000008 + 0x18),
               (uint)param_1 & 0xffff0000,p_Var2);
    __simple_alloc<dice::ref2::io::FileChangeManager::File,std::__default_alloc_template<true,0>>::
    deallocate(*(File **)(in_stack_00000008 + 0x14),
               (*(int *)(in_stack_00000008 + 0x1c) - (int)*(File **)(in_stack_00000008 + 0x14) >> 2)
               * -0x33333333);
    string::~string((string *)(in_stack_00000008 + 0x10));
    param_1 = (_Rb_tree_node *)
              __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,std::__default_alloc_template<true,0>>
              ::deallocate(in_stack_00000008,1);
    in_stack_00000008 = p_Var1;
  }
  return;
}


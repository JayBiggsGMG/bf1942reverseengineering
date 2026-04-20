// Original: _M_erase
// Cleaned: M::erase
// Address: 0x0816DAD0


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, dice::ref2::SmartPtr<dice::ref2::IBase>
   >, std::_Select1st<std::pair<unsigned int const, dice::ref2::SmartPtr<dice::ref2::IBase> > >,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   dice::ref2::SmartPtr<dice::ref2::IBase> > > >::_M_erase(std::_Rb_tree_node<std::pair<unsigned int
   const, dice::ref2::SmartPtr<dice::ref2::IBase> > >*) */

void __regparm1
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
::_M_erase(_Rb_tree_node *param_1)

{
  int *piVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node *in_stack_00000008;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *p_Var4;
  
  while (in_stack_00000008 != (_Rb_tree_node *)0x0) {
    p_Var3 = *(_Rb_tree_node **)(in_stack_00000008 + 0xc);
    p_Var4 = param_1;
    _M_erase(p_Var3);
    piVar1 = *(int **)(in_stack_00000008 + 0x14);
    p_Var2 = *(_Rb_tree_node **)(in_stack_00000008 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1,p_Var3,param_1,p_Var4);
    }
    param_1 = (_Rb_tree_node *)
              __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::__default_alloc_template<true,0>>
              ::deallocate(in_stack_00000008,1);
    in_stack_00000008 = p_Var2;
  }
  return;
}


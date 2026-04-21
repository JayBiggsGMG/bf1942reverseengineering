// Original: erase
// Cleaned: erase
// Address: 0x0816D870


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, dice::ref2::SmartPtr<dice::ref2::IBase>
   >, std::_Select1st<std::pair<unsigned int const, dice::ref2::SmartPtr<dice::ref2::IBase> > >,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   dice::ref2::SmartPtr<dice::ref2::IBase> > > >::erase(std::_Rb_tree_iterator<std::pair<unsigned
   int const, dice::ref2::SmartPtr<dice::ref2::IBase> >, std::pair<unsigned int const,
   dice::ref2::SmartPtr<dice::ref2::IBase> >&, std::pair<unsigned int const,
   dice::ref2::SmartPtr<dice::ref2::IBase> >*>, std::_Rb_tree_iterator<std::pair<unsigned int const,
   dice::ref2::SmartPtr<dice::ref2::IBase> >, std::pair<unsigned int const,
   dice::ref2::SmartPtr<dice::ref2::IBase> >&, std::pair<unsigned int const,
   dice::ref2::SmartPtr<dice::ref2::IBase> >*>) */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
::erase(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
        *this,_Rb_tree_base_iterator *param_2,int *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node *p_Var3;
  
  bVar1 = false;
  p_Var2 = *(_Rb_tree_node_base **)param_2;
  if ((p_Var2 == *(_Rb_tree_node_base **)(*(int *)this + 8)) && (*param_3 == *(int *)this)) {
    bVar1 = true;
  }
  if (bVar1) {
    if (*(_Rb_tree_node **)(this + 4) != (_Rb_tree_node *)0x0) {
      _M_erase(*(_Rb_tree_node **)(this + 4));
      *(int *)(*(int *)this + 8) = *(int *)this;
      *(undefined4 *)(*(int *)this + 4) = 0;
      *(int *)(*(int *)this + 0xc) = *(int *)this;
      *(undefined4 *)(this + 4) = 0;
    }
  }
  else if (p_Var2 != (_Rb_tree_node_base *)*param_3) {
    do {
      _Rb_tree_base_iterator::_M_increment(param_2);
      p_Var3 = (_Rb_tree_node *)
               _Rb_tree_rebalance_for_erase
                         (p_Var2,(_Rb_tree_node_base **)(*(int *)this + 4),
                          (_Rb_tree_node_base **)(*(int *)this + 8),
                          (_Rb_tree_node_base **)(*(int *)this + 0xc));
      dice::ref2::SmartPtr<dice::ref2::IBase>::~SmartPtr
                ((SmartPtr<dice::ref2::IBase> *)(p_Var3 + 0x14));
      __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var3,1);
      *(int *)(this + 4) = *(int *)(this + 4) + -1;
      p_Var2 = *(_Rb_tree_node_base **)param_2;
    } while (p_Var2 != (_Rb_tree_node_base *)*param_3);
  }
  return;
}


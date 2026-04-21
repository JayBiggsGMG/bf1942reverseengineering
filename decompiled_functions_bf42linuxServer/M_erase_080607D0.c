// Original: _M_erase
// Cleaned: M::erase
// Address: 0x080607D0


/* std::_Rb_tree<std::string, std::string, std::_Identity<std::string >, std::less<std::string >,
   std::allocator<std::string > >::_M_erase(std::_Rb_tree_node<std::string >*) */

void __regparm1
std::
_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
::_M_erase(_Rb_tree_node *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node *in_stack_00000004;
  _Rb_tree_node *in_stack_00000008;
  
  while (in_stack_00000008 != (_Rb_tree_node *)0x0) {
    _M_erase(in_stack_00000004);
    iVar3 = *(int *)(in_stack_00000008 + 0x10);
    p_Var4 = *(_Rb_tree_node **)(in_stack_00000008 + 8);
    LOCK();
    piVar1 = (int *)(iVar3 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
    }
    __simple_alloc<std::_Rb_tree_node<std::string>,std::__default_alloc_template<true,0>>::
    deallocate(in_stack_00000008,1);
    in_stack_00000008 = p_Var4;
  }
  return;
}


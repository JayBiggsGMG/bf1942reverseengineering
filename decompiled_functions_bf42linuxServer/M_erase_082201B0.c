// Original: _M_erase
// Cleaned: M::erase
// Address: 0x082201B0


/* std::_Rb_tree<std::string, std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> >, std::_Select1st<std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> > >, dice::ref2::NoCaseStringCompare,
   std::allocator<std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> > >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::string const,
   dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate> > >*) */

void __regparm1
std::
_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>,std::_Select1st<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>>
::_M_erase(_Rb_tree_node *param_1)

{
  int *piVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node *in_stack_00000004;
  _Rb_tree_node *in_stack_00000008;
  undefined4 uVar3;
  _Rb_tree_node *p_Var4;
  
  while (in_stack_00000008 != (_Rb_tree_node *)0x0) {
    uVar3 = *(undefined4 *)(in_stack_00000008 + 0xc);
    p_Var4 = param_1;
    _M_erase(in_stack_00000004);
    piVar1 = *(int **)(in_stack_00000008 + 0x14);
    p_Var2 = *(_Rb_tree_node **)(in_stack_00000008 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1,uVar3,param_1,p_Var4);
    }
    string::~string((string *)(in_stack_00000008 + 0x10));
    param_1 = (_Rb_tree_node *)
              __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::SmartItf<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>>>,std::__default_alloc_template<true,0>>
              ::deallocate(in_stack_00000008,1);
    in_stack_00000008 = p_Var2;
  }
  return;
}


// Original: _M_erase
// Cleaned: M::erase
// Address: 0x081A93A0


/* std::_Rb_tree<dice::ref2::world::IObject*, dice::ref2::world::IObject*,
   std::_Identity<dice::ref2::world::IObject*>, std::less<dice::ref2::world::IObject*>,
   std::allocator<dice::ref2::world::IObject*>
   >::_M_erase(std::_Rb_tree_node<dice::ref2::world::IObject*>*) */

void __thiscall
std::
_Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
::_M_erase(_Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    __default_alloc_template<true,0>::deallocate(param_1,0x14);
    param_1 = p_Var1;
  }
  return;
}


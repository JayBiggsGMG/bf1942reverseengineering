// Original: _M_create_node
// Cleaned: create::node
// Address: 0x081AAB30


/* std::list<dice::ref2::world::IObjectTemplate const*,
   std::allocator<dice::ref2::world::IObjectTemplate const*>
   >::_M_create_node(dice::ref2::world::IObjectTemplate const* const&) */

int __thiscall
std::
list<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
::_M_create_node(list<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
                 *this,IObjectTemplate **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(IObjectTemplate **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


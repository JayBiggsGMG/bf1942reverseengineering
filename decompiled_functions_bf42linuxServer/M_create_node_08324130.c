// Original: _M_create_node
// Cleaned: create::node
// Address: 0x08324130


/* std::list<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*>
   >::_M_create_node(dice::ref2::world::IPlayerControlObject* const&) */

int __thiscall
std::
list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
::_M_create_node(list<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                 *this,IPlayerControlObject **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(IPlayerControlObject **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


// Original: _M_create_node
// Cleaned: create::node
// Address: 0x08323FA0


/* std::list<dice::ref2::world::IPlayerObject*, std::allocator<dice::ref2::world::IPlayerObject*>
   >::_M_create_node(dice::ref2::world::IPlayerObject* const&) */

int __thiscall
std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>::
_M_create_node(list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
               *this,IPlayerObject **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(IPlayerObject **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


// Original: _M_create_node
// Cleaned: create::node
// Address: 0x08287B40


/* std::list<dice::ref2::world::ICompositeObject*,
   std::allocator<dice::ref2::world::ICompositeObject*>
   >::_M_create_node(dice::ref2::world::ICompositeObject* const&) */

int __thiscall
std::list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
::_M_create_node(list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
                 *this,ICompositeObject **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(ICompositeObject **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


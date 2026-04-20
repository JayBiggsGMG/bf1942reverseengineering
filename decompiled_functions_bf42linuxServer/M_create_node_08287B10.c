// Original: _M_create_node
// Cleaned: create::node
// Address: 0x08287B10


/* std::list<dice::ref2::world::ICameraObject*, std::allocator<dice::ref2::world::ICameraObject*>
   >::_M_create_node(dice::ref2::world::ICameraObject* const&) */

int __thiscall
std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>::
_M_create_node(list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
               *this,ICameraObject **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(ICameraObject **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


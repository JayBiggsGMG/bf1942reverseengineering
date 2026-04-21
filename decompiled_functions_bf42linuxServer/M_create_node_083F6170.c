// Original: _M_create_node
// Cleaned: create::node
// Address: 0x083F6170


/* std::list<dice::ref2::ConsoleObject const*, std::allocator<dice::ref2::ConsoleObject const*>
   >::_M_create_node(dice::ref2::ConsoleObject const* const&) */

int __thiscall
std::list<dice::ref2::ConsoleObject_const*,std::allocator<dice::ref2::ConsoleObject_const*>>::
_M_create_node(list<dice::ref2::ConsoleObject_const*,std::allocator<dice::ref2::ConsoleObject_const*>>
               *this,ConsoleObject **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(ConsoleObject **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


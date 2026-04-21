// Original: _M_create_node
// Cleaned: create::node
// Address: 0x08317B80


/* std::list<dice::ref2::ConsoleObject*, std::allocator<dice::ref2::ConsoleObject*>
   >::_M_create_node(dice::ref2::ConsoleObject* const&) */

int __thiscall
std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::_M_create_node
          (list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>> *this,
          ConsoleObject **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(ConsoleObject **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


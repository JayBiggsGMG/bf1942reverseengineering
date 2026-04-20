// Original: _M_create_node
// Cleaned: create::node
// Address: 0x08553FA0


/* std::list<bool, std::allocator<bool> >::_M_create_node(bool const&) */

int __thiscall
std::list<bool,std::allocator<bool>>::_M_create_node
          (list<bool,std::allocator<bool>> *this,bool *param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(bool *)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


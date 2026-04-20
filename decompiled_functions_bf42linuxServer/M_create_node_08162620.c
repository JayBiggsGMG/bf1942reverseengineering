// Original: _M_create_node
// Cleaned: create::node
// Address: 0x08162620


/* std::list<unsigned int, std::allocator<unsigned int> >::_M_create_node(unsigned int const&) */

int __thiscall
std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
          (list<unsigned_int,std::allocator<unsigned_int>> *this,uint *param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(uint *)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


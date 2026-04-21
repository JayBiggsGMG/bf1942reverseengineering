// Original: _M_create_node
// Cleaned: create::node
// Address: 0x082877E0


/* std::list<int, std::allocator<int> >::_M_create_node(int const&) */

int __thiscall
std::list<int,std::allocator<int>>::_M_create_node(list<int,std::allocator<int>> *this,int *param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(int *)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


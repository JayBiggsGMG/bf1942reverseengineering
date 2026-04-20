// Original: _M_create_node
// Cleaned: create::node
// Address: 0x0853A160


/* std::list<unsigned short, std::allocator<unsigned short> >::_M_create_node(unsigned short const&)
    */

int __thiscall
std::list<unsigned_short,std::allocator<unsigned_short>>::_M_create_node
          (list<unsigned_short,std::allocator<unsigned_short>> *this,ushort *param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(ushort *)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


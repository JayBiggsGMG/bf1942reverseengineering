// Original: _M_create_node
// Cleaned: create::node
// Address: 0x084A49D0


/* std::list<dice::bf::ai::Bot*, std::allocator<dice::bf::ai::Bot*>
   >::_M_create_node(dice::bf::ai::Bot* const&) */

int __thiscall
std::list<dice::bf::ai::Bot*,std::allocator<dice::bf::ai::Bot*>>::_M_create_node
          (list<dice::bf::ai::Bot*,std::allocator<dice::bf::ai::Bot*>> *this,Bot **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(Bot **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


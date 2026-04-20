// Original: _M_create_node
// Cleaned: create::node
// Address: 0x08591A50


/* std::list<dice::bf::ai::BAPStatement*, std::allocator<dice::bf::ai::BAPStatement*>
   >::_M_create_node(dice::bf::ai::BAPStatement* const&) */

int __thiscall
std::list<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::_M_create_node
          (list<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>> *this,
          BAPStatement **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(BAPStatement **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


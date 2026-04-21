// Original: _M_create_node
// Cleaned: create::node
// Address: 0x08362FE0


/* std::list<dice::ref2::tool::ILexicon*, std::allocator<dice::ref2::tool::ILexicon*>
   >::_M_create_node(dice::ref2::tool::ILexicon* const&) */

int __thiscall
std::list<dice::ref2::tool::ILexicon*,std::allocator<dice::ref2::tool::ILexicon*>>::_M_create_node
          (list<dice::ref2::tool::ILexicon*,std::allocator<dice::ref2::tool::ILexicon*>> *this,
          ILexicon **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(ILexicon **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


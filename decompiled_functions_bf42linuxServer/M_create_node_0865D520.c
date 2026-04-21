// Original: _M_create_node
// Cleaned: create::node
// Address: 0x0865D520


/* std::list<dice::bf::ai::Opening*, std::allocator<dice::bf::ai::Opening*>
   >::_M_create_node(dice::bf::ai::Opening* const&) */

int __thiscall
std::list<dice::bf::ai::Opening*,std::allocator<dice::bf::ai::Opening*>>::_M_create_node
          (list<dice::bf::ai::Opening*,std::allocator<dice::bf::ai::Opening*>> *this,
          Opening **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(Opening **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


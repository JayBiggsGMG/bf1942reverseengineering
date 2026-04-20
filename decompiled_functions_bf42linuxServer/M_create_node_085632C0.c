// Original: _M_create_node
// Cleaned: create::node
// Address: 0x085632C0


/* std::list<dice::bf::ai::PrettyPrinter::Node*, std::allocator<dice::bf::ai::PrettyPrinter::Node*>
   >::_M_create_node(dice::bf::ai::PrettyPrinter::Node* const&) */

int __thiscall
std::list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>::
_M_create_node(list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
               *this,Node **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(Node **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


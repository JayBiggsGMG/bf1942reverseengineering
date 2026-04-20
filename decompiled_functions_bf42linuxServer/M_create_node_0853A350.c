// Original: _M_create_node
// Cleaned: create::node
// Address: 0x0853A350


/* std::list<dice::bf::ai::Bot::SpottedObject*, std::allocator<dice::bf::ai::Bot::SpottedObject*>
   >::_M_create_node(dice::bf::ai::Bot::SpottedObject* const&) */

int __thiscall
std::list<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>::
_M_create_node(list<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>
               *this,SpottedObject **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(SpottedObject **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}


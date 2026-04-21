// Original: _M_create_nodes
// Cleaned: create::nodes
// Address: 0x085F93C0


/* std::_Deque_base<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*>
   >::_M_create_nodes(dice::bf::ai::SearchNode***, dice::bf::ai::SearchNode***) */

void __thiscall
std::_Deque_base<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
_M_create_nodes(_Deque_base<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                *this,SearchNode ***param_1,SearchNode ***param_2)

{
  SearchNode **ppSVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    ppSVar1 = (SearchNode **)__default_alloc_template<true,0>::allocate(0x200);
    *param_1 = ppSVar1;
  }
  return;
}


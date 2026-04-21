// Original: _M_destroy_nodes
// Cleaned: destroy::nodes
// Address: 0x085F9390


/* std::_Deque_base<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*>
   >::_M_destroy_nodes(dice::bf::ai::SearchNode***, dice::bf::ai::SearchNode***) */

void __thiscall
std::_Deque_base<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
_M_destroy_nodes(_Deque_base<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                 *this,SearchNode ***param_1,SearchNode ***param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    __default_alloc_template<true,0>::deallocate(*param_1,0x200);
  }
  return;
}


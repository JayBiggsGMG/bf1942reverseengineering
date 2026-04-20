// Original: _M_create_nodes
// Cleaned: create::nodes
// Address: 0x0853AB30


/* std::_Deque_base<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos>
   >::_M_create_nodes(dice::bf::ai::MapPos**, dice::bf::ai::MapPos**) */

void __thiscall
std::_Deque_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_create_nodes
          (_Deque_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this,
          MapPos **param_1,MapPos **param_2)

{
  MapPos *pMVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    pMVar1 = (MapPos *)__default_alloc_template<true,0>::allocate(0x1f8);
    *param_1 = pMVar1;
  }
  return;
}


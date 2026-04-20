// Original: deallocate
// Cleaned: deallocate
// Address: 0x08488610


/* std::__simple_alloc<std::pair<dice::bf::ai::AStar*, bool>, std::__default_alloc_template<true, 0>
   >::deallocate(std::pair<dice::bf::ai::AStar*, bool>*, unsigned int) */

void std::__simple_alloc<std::pair<dice::bf::ai::AStar*,bool>,std::__default_alloc_template<true,0>>
     ::deallocate(pair *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 3);
  return;
}


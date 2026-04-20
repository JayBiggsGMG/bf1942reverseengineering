// Original: deallocate
// Cleaned: deallocate
// Address: 0x08488740


/* std::__simple_alloc<dice::bf::ai::AStarLocalSearch::Restriction,
   std::__default_alloc_template<true, 0>
   >::deallocate(dice::bf::ai::AStarLocalSearch::Restriction*, unsigned int) */

void std::
     __simple_alloc<dice::bf::ai::AStarLocalSearch::Restriction,std::__default_alloc_template<true,0>>
     ::deallocate(Restriction *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 4);
  return;
}


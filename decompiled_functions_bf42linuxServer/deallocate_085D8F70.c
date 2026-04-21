// Original: deallocate
// Cleaned: deallocate
// Address: 0x085D8F70


/* std::__simple_alloc<dice::bf::ai::AIInformationGrid::InfoInfo*,
   std::__default_alloc_template<true, 0> >::deallocate(dice::bf::ai::AIInformationGrid::InfoInfo**,
   unsigned int) */

void std::
     __simple_alloc<dice::bf::ai::AIInformationGrid::InfoInfo*,std::__default_alloc_template<true,0>>
     ::deallocate(InfoInfo **param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}


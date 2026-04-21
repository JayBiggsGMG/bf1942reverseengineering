// Original: fill<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,int>
// Cleaned: fill::int
// Address: 0x08162030


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   int>(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >, int const&) */

void std::fill<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,int>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}


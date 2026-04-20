// Original: fill<__gnu_cxx::__normal_iterator<short*,std::vector<short,std::allocator<short>>>,short>
// Cleaned: fill::short
// Address: 0x083366C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<short*, std::vector<short, std::allocator<short> > >,
   short>(__gnu_cxx::__normal_iterator<short*, std::vector<short, std::allocator<short> > >,
   __gnu_cxx::__normal_iterator<short*, std::vector<short, std::allocator<short> > >, short const&)
    */

void std::fill<__gnu_cxx::__normal_iterator<short*,std::vector<short,std::allocator<short>>>,short>
               (undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}


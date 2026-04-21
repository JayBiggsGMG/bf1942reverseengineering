// Original: fill_n<__gnu_cxx::__normal_iterator<short*,std::vector<short,std::allocator<short>>>,unsigned_int,short>
// Cleaned: int::short
// Address: 0x08336720


/* __gnu_cxx::__normal_iterator<short*, std::vector<short, std::allocator<short> > >
   std::fill_n<__gnu_cxx::__normal_iterator<short*, std::vector<short, std::allocator<short> > >,
   unsigned int, short>(__gnu_cxx::__normal_iterator<short*, std::vector<short,
   std::allocator<short> > >, unsigned int, short const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<short*,std::vector<short,std::allocator<short>>>,unsigned_int,short>
          (undefined4 *param_1,undefined2 *param_2,int param_3,undefined2 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}


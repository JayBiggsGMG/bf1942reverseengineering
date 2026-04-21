// Original: fill_n<__gnu_cxx::__normal_iterator<float*,std::vector<float,std::allocator<float>>>,unsigned_int,float>
// Cleaned: int::float
// Address: 0x08162000


/* __gnu_cxx::__normal_iterator<float*, std::vector<float, std::allocator<float> > >
   std::fill_n<__gnu_cxx::__normal_iterator<float*, std::vector<float, std::allocator<float> > >,
   unsigned int, float>(__gnu_cxx::__normal_iterator<float*, std::vector<float,
   std::allocator<float> > >, unsigned int, float const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<float*,std::vector<float,std::allocator<float>>>,unsigned_int,float>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}


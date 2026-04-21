// Original: fill<__gnu_cxx::__normal_iterator<float*,std::vector<float,std::allocator<float>>>,float>
// Cleaned: fill::float
// Address: 0x08161FD0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<float*, std::vector<float, std::allocator<float> > >,
   float>(__gnu_cxx::__normal_iterator<float*, std::vector<float, std::allocator<float> > >,
   __gnu_cxx::__normal_iterator<float*, std::vector<float, std::allocator<float> > >, float const&)
    */

void std::fill<__gnu_cxx::__normal_iterator<float*,std::vector<float,std::allocator<float>>>,float>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}


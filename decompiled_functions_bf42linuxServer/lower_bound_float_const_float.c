// Original: lower_bound<__gnu_cxx::__normal_iterator<float_const*,std::vector<float,std::allocator<float>>>,float>
// Cleaned: const::float
// Address: 0x08219F00


/* __gnu_cxx::__normal_iterator<float const*, std::vector<float, std::allocator<float> > >
   std::lower_bound<__gnu_cxx::__normal_iterator<float const*, std::vector<float,
   std::allocator<float> > >, float>(__gnu_cxx::__normal_iterator<float const*, std::vector<float,
   std::allocator<float> > >, __gnu_cxx::__normal_iterator<float const*, std::vector<float,
   std::allocator<float> > >, float const&) */

int * std::
      lower_bound<__gnu_cxx::__normal_iterator<float_const*,std::vector<float,std::allocator<float>>>,float>
                (int *param_1,float *param_2,int param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3 - (int)param_2 >> 2;
  if (0 < iVar1) {
    do {
      iVar2 = iVar1 >> 1;
      if (param_2[iVar2] < *param_4) {
        param_2 = param_2 + iVar2 + 1;
        iVar2 = (iVar1 - iVar2) + -1;
      }
      iVar1 = iVar2;
    } while (0 < iVar2);
  }
  *param_1 = (int)param_2;
  return param_1;
}


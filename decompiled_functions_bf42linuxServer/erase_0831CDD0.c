// Original: erase
// Cleaned: erase
// Address: 0x0831CDD0


/* std::vector<float, std::allocator<float> >::erase(__gnu_cxx::__normal_iterator<float*,
   std::vector<float, std::allocator<float> > >, __gnu_cxx::__normal_iterator<float*,
   std::vector<float, std::allocator<float> > >) */

undefined4 *
std::vector<float,std::allocator<float>>::erase
          (undefined4 *param_1,int param_2,void *param_3,void *param_4)

{
  memmove(param_3,param_4,*(int *)(param_2 + 4) - (int)param_4);
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - ((int)param_4 - (int)param_3 & 0xfffffffcU);
  *param_1 = param_3;
  return param_1;
}


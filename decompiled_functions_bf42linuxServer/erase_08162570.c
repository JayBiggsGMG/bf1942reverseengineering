// Original: erase
// Cleaned: erase
// Address: 0x08162570


/* std::vector<unsigned int, std::allocator<unsigned int>
   >::erase(__gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int,
   std::allocator<unsigned int> > >, __gnu_cxx::__normal_iterator<unsigned int*,
   std::vector<unsigned int, std::allocator<unsigned int> > >) */

undefined4 *
std::vector<unsigned_int,std::allocator<unsigned_int>>::erase
          (undefined4 *param_1,int param_2,void *param_3,void *param_4)

{
  memmove(param_3,param_4,*(int *)(param_2 + 4) - (int)param_4);
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - ((int)param_4 - (int)param_3 & 0xfffffffcU);
  *param_1 = param_3;
  return param_1;
}


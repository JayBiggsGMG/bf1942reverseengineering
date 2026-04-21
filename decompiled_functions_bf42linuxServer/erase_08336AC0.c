// Original: erase
// Cleaned: erase
// Address: 0x08336AC0


/* std::vector<unsigned short, std::allocator<unsigned short>
   >::erase(__gnu_cxx::__normal_iterator<unsigned short*, std::vector<unsigned short,
   std::allocator<unsigned short> > >, __gnu_cxx::__normal_iterator<unsigned short*,
   std::vector<unsigned short, std::allocator<unsigned short> > >) */

undefined4 *
std::vector<unsigned_short,std::allocator<unsigned_short>>::erase
          (undefined4 *param_1,int param_2,void *param_3,void *param_4)

{
  memmove(param_3,param_4,*(int *)(param_2 + 4) - (int)param_4);
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - ((int)param_4 - (int)param_3 & 0xfffffffeU);
  *param_1 = param_3;
  return param_1;
}


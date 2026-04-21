// Original: erase
// Cleaned: erase
// Address: 0x0842E7A0


/* std::vector<unsigned char, std::allocator<unsigned char>
   >::erase(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, __gnu_cxx::__normal_iterator<unsigned char*,
   std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined4 *
std::vector<unsigned_char,std::allocator<unsigned_char>>::erase
          (undefined4 *param_1,int param_2,void *param_3,void *param_4)

{
  memmove(param_3,param_4,*(int *)(param_2 + 4) - (int)param_4);
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) - ((int)param_4 - (int)param_3);
  *param_1 = param_3;
  return param_1;
}


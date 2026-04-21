// Original: fill_n<__gnu_cxx::__normal_iterator<unsigned_short*,std::vector<unsigned_short,std::allocator<unsigned_short>>>,unsigned_int,unsigned_short>
// Cleaned: unsigned::short
// Address: 0x0814C920


/* __gnu_cxx::__normal_iterator<unsigned short*, std::vector<unsigned short, std::allocator<unsigned
   short> > > std::fill_n<__gnu_cxx::__normal_iterator<unsigned short*, std::vector<unsigned short,
   std::allocator<unsigned short> > >, unsigned int, unsigned
   short>(__gnu_cxx::__normal_iterator<unsigned short*, std::vector<unsigned short,
   std::allocator<unsigned short> > >, unsigned int, unsigned short const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<unsigned_short*,std::vector<unsigned_short,std::allocator<unsigned_short>>>,unsigned_int,unsigned_short>
          (undefined4 *param_1,undefined2 *param_2,int param_3,undefined2 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}


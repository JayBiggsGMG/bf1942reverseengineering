// Original: fill_n<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_int,unsigned_char>
// Cleaned: unsigned::char
// Address: 0x083C9D70


/* __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > > std::fill_n<__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned int, unsigned
   char>(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned int, unsigned char const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_int,unsigned_char>
          (undefined4 *param_1,undefined1 *param_2,int param_3,undefined1 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}


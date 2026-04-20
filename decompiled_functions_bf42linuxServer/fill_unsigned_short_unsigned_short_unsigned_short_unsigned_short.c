// Original: fill<__gnu_cxx::__normal_iterator<unsigned_short*,std::vector<unsigned_short,std::allocator<unsigned_short>>>,unsigned_short>
// Cleaned: unsigned::short
// Address: 0x0814C8C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<unsigned short*, std::vector<unsigned short,
   std::allocator<unsigned short> > >, unsigned short>(__gnu_cxx::__normal_iterator<unsigned short*,
   std::vector<unsigned short, std::allocator<unsigned short> > >,
   __gnu_cxx::__normal_iterator<unsigned short*, std::vector<unsigned short, std::allocator<unsigned
   short> > >, unsigned short const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<unsigned_short*,std::vector<unsigned_short,std::allocator<unsigned_short>>>,unsigned_short>
               (undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}


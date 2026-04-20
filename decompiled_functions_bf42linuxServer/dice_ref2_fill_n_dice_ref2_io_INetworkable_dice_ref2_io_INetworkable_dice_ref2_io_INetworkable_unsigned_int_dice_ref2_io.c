// Original: fill_n<__gnu_cxx::__normal_iterator<dice::ref2::io::INetworkable**,std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>>,unsigned_int,dice::ref2::io::INetworkable*>
// Cleaned: io::INetworkable
// Address: 0x084383E0


/* __gnu_cxx::__normal_iterator<dice::ref2::io::INetworkable**,
   std::vector<dice::ref2::io::INetworkable*, std::allocator<dice::ref2::io::INetworkable*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::ref2::io::INetworkable**,
   std::vector<dice::ref2::io::INetworkable*, std::allocator<dice::ref2::io::INetworkable*> > >,
   unsigned int,
   dice::ref2::io::INetworkable*>(__gnu_cxx::__normal_iterator<dice::ref2::io::INetworkable**,
   std::vector<dice::ref2::io::INetworkable*, std::allocator<dice::ref2::io::INetworkable*> > >,
   unsigned int, dice::ref2::io::INetworkable* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::ref2::io::INetworkable**,std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>>,unsigned_int,dice::ref2::io::INetworkable*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}


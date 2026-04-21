// Original: fill<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,std::pair<float,unsigned_int>>
// Cleaned: unsigned::int
// Address: 0x085383E0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   std::pair<float, unsigned int> >(__gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   __gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*, std::vector<std::pair<float,
   unsigned int>, std::allocator<std::pair<float, unsigned int> > > >, std::pair<float, unsigned
   int> const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,std::pair<float,unsigned_int>>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = *param_3;
    param_1[1] = param_3[1];
    *param_1 = uVar1;
  }
  return;
}


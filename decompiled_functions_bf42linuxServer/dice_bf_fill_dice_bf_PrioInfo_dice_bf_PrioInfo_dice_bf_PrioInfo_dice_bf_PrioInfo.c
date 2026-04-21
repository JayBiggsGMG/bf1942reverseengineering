// Original: fill<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,dice::bf::PrioInfo>
// Cleaned: bf::PrioInfo
// Address: 0x0814C4D0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*, std::vector<dice::bf::PrioInfo,
   std::allocator<dice::bf::PrioInfo> > >,
   dice::bf::PrioInfo>(__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,
   std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> > >,
   __gnu_cxx::__normal_iterator<dice::bf::PrioInfo*, std::vector<dice::bf::PrioInfo,
   std::allocator<dice::bf::PrioInfo> > >, dice::bf::PrioInfo const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,dice::bf::PrioInfo>
               (string *param_1,string *param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    string::assign(param_1);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  }
  return;
}


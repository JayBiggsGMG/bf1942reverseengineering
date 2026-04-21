// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo_const*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,dice::bf::PrioInfo*>
// Cleaned: bf::PrioInfo
// Address: 0x0814B830


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::PrioInfo* std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo
   const*, std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> > >,
   dice::bf::PrioInfo*>(__gnu_cxx::__normal_iterator<dice::bf::PrioInfo const*,
   std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> > >,
   __gnu_cxx::__normal_iterator<dice::bf::PrioInfo const*, std::vector<dice::bf::PrioInfo,
   std::allocator<dice::bf::PrioInfo> > >, dice::bf::PrioInfo*, __false_type) */

PrioInfo *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo_const*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,dice::bf::PrioInfo*>
          (string *param_1,string *param_2,string *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    if (param_3 != (string *)0x0) {
      string::string(param_3,param_1);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    }
    param_3 = param_3 + 8;
  }
  return (PrioInfo *)param_3;
}


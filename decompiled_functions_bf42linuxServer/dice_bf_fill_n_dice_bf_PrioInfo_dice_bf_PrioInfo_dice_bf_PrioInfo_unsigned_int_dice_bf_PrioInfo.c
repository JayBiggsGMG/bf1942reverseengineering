// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,unsigned_int,dice::bf::PrioInfo>
// Cleaned: bf::PrioInfo
// Address: 0x0814C650


/* __gnu_cxx::__normal_iterator<dice::bf::PrioInfo*, std::vector<dice::bf::PrioInfo,
   std::allocator<dice::bf::PrioInfo> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,
   std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> > >, unsigned int,
   dice::bf::PrioInfo>(__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,
   std::vector<dice::bf::PrioInfo, std::allocator<dice::bf::PrioInfo> > >, unsigned int,
   dice::bf::PrioInfo const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,unsigned_int,dice::bf::PrioInfo>
                (int *param_1,int param_2,int param_3,string *param_4)

{
  string *this;
  int iVar1;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    this = (string *)*param_1;
    iVar1 = 0;
    if (this != (string *)0x0) {
      string::string(this,param_4);
      *(undefined4 *)(this + 4) = *(undefined4 *)(param_4 + 4);
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 8;
  }
  return param_1;
}


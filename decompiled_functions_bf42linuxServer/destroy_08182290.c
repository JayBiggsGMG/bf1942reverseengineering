// Original: __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
// Cleaned: destroy
// Address: 0x08182290


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > > >(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __false_type) */

void std::
     __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
               (int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar3 = *param_1;
    LOCK();
    piVar1 = (int *)(iVar3 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
    }
  }
  return;
}


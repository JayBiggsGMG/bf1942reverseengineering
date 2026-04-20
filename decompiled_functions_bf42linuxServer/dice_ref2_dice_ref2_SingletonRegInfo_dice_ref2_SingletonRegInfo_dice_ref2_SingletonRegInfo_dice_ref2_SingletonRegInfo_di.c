// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>>>
// Cleaned: ref2::SingletonRegInfo
// Address: 0x081870C0


/* __gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,
   std::vector<dice::ref2::SingletonRegInfo, std::allocator<dice::ref2::SingletonRegInfo> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,
   std::vector<dice::ref2::SingletonRegInfo, std::allocator<dice::ref2::SingletonRegInfo> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,
   std::vector<dice::ref2::SingletonRegInfo, std::allocator<dice::ref2::SingletonRegInfo> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,
   std::vector<dice::ref2::SingletonRegInfo, std::allocator<dice::ref2::SingletonRegInfo> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,
   std::vector<dice::ref2::SingletonRegInfo, std::allocator<dice::ref2::SingletonRegInfo> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,
   std::vector<dice::ref2::SingletonRegInfo, std::allocator<dice::ref2::SingletonRegInfo> > >,
   __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::SingletonRegInfo*,std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>>>
                (int *param_1,string *param_2,string *param_3,int param_4)

{
  string *this;
  int iVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x10) {
    this = (string *)*param_1;
    iVar1 = 0;
    if (this != (string *)0x0) {
      string::string(this,param_2);
      *(undefined4 *)(this + 4) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_2 + 0xc);
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 0x10;
  }
  return param_1;
}


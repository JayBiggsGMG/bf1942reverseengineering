// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
// Cleaned: func_080686B0
// Address: 0x080686B0


/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
                (int *param_1,string *param_2,string *param_3,int param_4)

{
  int iVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    iVar1 = 0;
    if ((string *)*param_1 != (string *)0x0) {
      string::string((string *)*param_1,param_2);
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 4;
  }
  return param_1;
}


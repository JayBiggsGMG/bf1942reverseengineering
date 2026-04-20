// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,unsigned_int,std::string>
// Cleaned: unsigned::int
// Address: 0x080DA1F0


/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >, unsigned int, std::string
   >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string
   > > >, unsigned int, std::string const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,unsigned_int,std::string>
                (int *param_1,int param_2,int param_3,string *param_4)

{
  int iVar1;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    iVar1 = 0;
    if ((string *)*param_1 != (string *)0x0) {
      string::string((string *)*param_1,param_4);
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 4;
  }
  return param_1;
}


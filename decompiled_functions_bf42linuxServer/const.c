// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
// Cleaned: const
// Address: 0x080D9F00


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   std::string*>(__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >, std::string*, __false_type) */

string * std::
         __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (string *)0x0) {
      string::string(param_3,param_1);
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}


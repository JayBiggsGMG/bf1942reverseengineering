// Original: __uninitialized_fill_n_aux<std::string*,unsigned_int,std::string>
// Cleaned: unsigned::int
// Address: 0x080DA170


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__uninitialized_fill_n_aux<std::string*, unsigned int, std::string
   >(std::string*, unsigned int, std::string const&, __false_type) */

string * std::__uninitialized_fill_n_aux<std::string*,unsigned_int,std::string>
                   (string *param_1,int param_2,string *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (string *)0x0) {
      string::string(param_1,param_3);
    }
    param_1 = param_1 + 4;
  }
  return param_1;
}


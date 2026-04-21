// Original: __copy_backward<std::string*,std::string*>
// Cleaned: backward
// Address: 0x080DB510


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_backward<std::string*, std::string*>(std::string*, std::string*,
   std::string*, std::random_access_iterator_tag) */

string * std::__copy_backward<std::string*,std::string*>(int param_1,int param_2,string *param_3)

{
  int iVar1;
  
  for (iVar1 = param_2 - param_1 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
    param_3 = param_3 + -4;
    string::assign(param_3);
  }
  return param_3;
}


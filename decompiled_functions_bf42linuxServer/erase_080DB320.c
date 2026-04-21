// Original: erase
// Cleaned: erase
// Address: 0x080DB320


/* std::vector<std::string, std::allocator<std::string >
   >::erase(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >) */

int * std::vector<std::string,std::allocator<std::string>>::erase
                (int *param_1,int param_2,int param_3,int param_4)

{
  string *psVar1;
  string *this;
  
  this = __copy<std::string*,std::string*>(param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  psVar1 = *(string **)(param_2 + 4);
  for (; this != psVar1; this = this + 4) {
    string::~string(this);
  }
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - (param_4 - param_3 & 0xfffffffcU);
  *param_1 = param_3;
  return param_1;
}


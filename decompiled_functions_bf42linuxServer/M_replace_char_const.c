// Original: _M_replace<char_const*>
// Cleaned: char::const
// Address: 0x08057050


/* std::string& std::string::_M_replace<char const*>(__gnu_cxx::__normal_iterator<char*, std::string
   >, __gnu_cxx::__normal_iterator<char*, std::string >, char const*, char const*,
   std::input_iterator_tag) */

string * std::string::_M_replace<char_const*>
                   (string *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                   char *param_5)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  allocator local_2c [16];
  int local_1c [4];
  
  string<char_const*>((string *)local_1c,param_4,param_5,local_2c);
  psVar3 = _M_replace_safe<__gnu_cxx::__normal_iterator<char*,std::string>>
                     (param_1,param_2,param_3,local_1c[0],local_1c[0] + *(int *)(local_1c[0] + -0xc)
                     );
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    _Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return psVar3;
}


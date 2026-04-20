// Original: _M_replace_safe<char_const*>
// Cleaned: char::const
// Address: 0x08056FD0


/* std::string& std::string::_M_replace_safe<char const*>(__gnu_cxx::__normal_iterator<char*,
   std::string >, __gnu_cxx::__normal_iterator<char*, std::string >, char const*, char const*) */

string * __thiscall
std::string::_M_replace_safe<char_const*>
          (string *this,int param_2,int param_3,void *param_4,int param_5)

{
  int iVar1;
  uint __n;
  
  __n = param_5 - (int)param_4;
  if (_Rep::_S_max_size <= __n) {
    __throw_length_error("basic_string::_M_replace");
  }
  iVar1 = *(int *)this;
  _M_mutate((uint)this,param_2 - iVar1,param_3 - param_2);
  if (__n != 0) {
    memcpy((void *)((param_2 - iVar1) + *(int *)this),param_4,__n);
  }
  return this;
}


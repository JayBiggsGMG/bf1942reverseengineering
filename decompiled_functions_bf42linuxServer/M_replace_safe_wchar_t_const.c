// Original: _M_replace_safe<wchar_t_const*>
// Cleaned: t::const
// Address: 0x083FBBA0


/* std::wstring& std::wstring::_M_replace_safe<wchar_t
   const*>(__gnu_cxx::__normal_iterator<wchar_t*, std::wstring >,
   __gnu_cxx::__normal_iterator<wchar_t*, std::wstring >, wchar_t const*, wchar_t const*) */

wstring * __thiscall
std::wstring::_M_replace_safe<wchar_t_const*>
          (wstring *this,int param_2,int param_3,wchar_t *param_4,int param_5)

{
  uint __n;
  uint uVar1;
  
  __n = param_5 - (int)param_4 >> 2;
  if (_Rep::_S_max_size <= __n) {
    __throw_length_error("basic_string::_M_replace");
  }
  uVar1 = param_2 - *(int *)this >> 2;
  _M_mutate((uint)this,uVar1,param_3 - param_2 >> 2);
  if (__n != 0) {
    wmemcpy((wchar_t *)(uVar1 * 4 + *(int *)this),param_4,__n);
  }
  return this;
}


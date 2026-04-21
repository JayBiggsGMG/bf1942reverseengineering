/*
 * Program: Battlefield 1942
 * Function: std::wstring::find_first_of
 * Entry: 0089de10
 * Naming: semantic
 */


/* std::wstring::find_first_of(wchar_t const*, unsigned long) const */

void __thiscall std::wstring::find_first_of(wstring *this,wchar_t *param_1,ulong param_2)

{
  size_t sVar1;
  wstring *pwStack00000018;
  ulong uStack00000020;
  
  pwStack00000018 = this;
  uStack00000020 = param_2;
  sVar1 = _wcslen(param_1);
  find_first_of(pwStack00000018,param_1,uStack00000020,sVar1);
  return;
}



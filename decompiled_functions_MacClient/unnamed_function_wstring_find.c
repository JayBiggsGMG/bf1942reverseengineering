/*
 * Program: Battlefield 1942
 * Function: std::wstring::find
 * Entry: 007f0be4
 * Naming: semantic
 */


/* std::wstring::find(wchar_t const*, unsigned long) const */

void __thiscall std::wstring::find(wstring *this,wchar_t *param_1,ulong param_2)

{
  size_t sVar1;
  
  sVar1 = _wcslen(param_1);
  find(this,param_1,param_2,sVar1);
  return;
}



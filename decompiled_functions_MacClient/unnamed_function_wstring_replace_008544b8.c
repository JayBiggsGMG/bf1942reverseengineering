/*
 * Program: Battlefield 1942
 * Function: std::wstring::replace
 * Entry: 008544b8
 * Naming: semantic
 */


/* std::wstring::replace(unsigned long, unsigned long, wchar_t const*) */

void __thiscall std::wstring::replace(wstring *this,ulong param_1,ulong param_2,wchar_t *param_3)

{
  size_t sVar1;
  undefined4 local_20;
  
  sVar1 = _wcslen(param_3);
  do_replace(this,param_1,param_2,(longlong)(int)param_3,
             (longlong)(int)param_3 + ((ulonglong)sVar1 & 0x3fffffff) * 4,local_20);
  return;
}



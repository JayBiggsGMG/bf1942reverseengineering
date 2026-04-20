/*
 * Program: Battlefield 1942
 * Function: std::wstring::wstring
 * Entry: 007f0fdc
 * Naming: semantic
 */


/* std::wstring::wstring(wchar_t const*) */

void __thiscall std::wstring::wstring(wstring *this,wchar_t *param_1)

{
  size_t sVar1;
  undefined4 local_20;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  sVar1 = _wcslen(param_1);
  reserve(this,sVar1);
  do_replace(this,0,0,(longlong)(int)param_1,
             (longlong)(int)param_1 + ((ulonglong)sVar1 & 0x3fffffff) * 4,local_20);
  return;
}



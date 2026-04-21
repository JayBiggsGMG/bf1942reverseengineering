/*
 * Program: Battlefield 1942
 * Function: std::wstring::operator=
 * Entry: 008aac7c
 * Naming: semantic
 */


/* std::wstring::TEMPNAMEPLACEHOLDERVALUE(wchar_t) */

void __thiscall std::wstring::operator=(wstring *this,wchar_t param_1)

{
  wstring *pwVar1;
  
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    *this = (wstring)((byte)*this & 0x80 | 1);
    pwVar1 = this + 4;
  }
  else {
    pwVar1 = *(wstring **)(this + 8);
    *(undefined4 *)(this + 4) = 1;
  }
  *(int *)pwVar1 = (int)param_1;
  *(undefined4 *)(pwVar1 + 4) = 0;
  return;
}



/*
 * Program: Battlefield 1942
 * Function: std::wstring::~wstring
 * Entry: 007ee454
 * Naming: semantic
 */


/* std::wstring::~wstring() */

void __thiscall std::wstring::~wstring(wstring *this)

{
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 != 0) {
    operator_delete(*(void **)(this + 8));
  }
  return;
}



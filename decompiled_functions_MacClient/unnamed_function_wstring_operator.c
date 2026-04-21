/*
 * Program: Battlefield 1942
 * Function: std::wstring::operator+=
 * Entry: 008a740c
 * Naming: semantic
 */


/* std::wstring::TEMPNAMEPLACEHOLDERVALUE(wchar_t) */

void __thiscall std::wstring::operator+=(wstring *this,wchar_t param_1)

{
  uint uVar1;
  int iStack0000001c;
  undefined1 local_40;
  undefined4 local_3f;
  
  iStack0000001c = (int)param_1;
  local_3f = CONCAT13(local_40,local_3f._1_3_);
  if ((longlong)(-(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20) < 0) {
    uVar1 = *(uint *)(this + 4);
  }
  else {
    uVar1 = (byte)*this & 0x7f;
  }
  do_replace(this,uVar1,0,&stack0x0000001c,&stack0x00000020,local_3f);
  return;
}



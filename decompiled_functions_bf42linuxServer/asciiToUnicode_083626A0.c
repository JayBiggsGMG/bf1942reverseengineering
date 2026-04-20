// Original: asciiToUnicode
// Cleaned: asciiToUnicode
// Address: 0x083626A0


/* dice::ref2::Locale::asciiToUnicode(std::string const&) */

Locale * __thiscall dice::ref2::Locale::asciiToUnicode(Locale *this,string *param_1)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t wVar3;
  
  LOCK();
  DAT_08712508 = DAT_08712508 + 1;
  UNLOCK();
  *(undefined4 **)this = &DAT_0871250c;
  wVar3 = L'\0';
  wVar1 = *(wchar_t *)(*(int *)param_1 + -0xc);
  std::wstring::reserve((uint)this);
  std::wstring::resize((uint)this,wVar1);
  if ((uint)wVar1 < 0x80000000) {
    do {
      iVar2 = *(int *)this;
      if (-1 < *(int *)(iVar2 + -4)) {
        std::wstring::_M_leak_hard();
        iVar2 = *(int *)this;
      }
      *(undefined4 *)(iVar2 + wVar3 * 4) =
           *(undefined4 *)
            (sAsciiToUnicodeLookupTable + (uint)*(byte *)(*(int *)param_1 + wVar3) * 4);
      wVar3 = wVar3 + L'\x01';
    } while (wVar3 <= wVar1);
  }
  return this;
}

